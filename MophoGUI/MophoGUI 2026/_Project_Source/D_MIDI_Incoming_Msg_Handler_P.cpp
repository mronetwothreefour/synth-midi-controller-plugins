#include "D_MIDI_Incoming_Msg_Handler_P.h"

#include "C_MIDI_P.h"
#include "D_MIDI_Raw_Data_Tools_P.h"

using namespace MIDI;

using Data = Raw_Data_Tools;

Incoming_Msg_Handler::Incoming_Msg_Handler(Data_Hub* hub) :
	Incoming_Msg_Handler_A{ hub }
{}

MidiBuffer Incoming_Msg_Handler::extract_and_handle_relevant_midi_from(const MidiBuffer& buf) {
	MidiBuffer rtn_buf;
	for (auto event : buf) {
		auto msg = event.getMessage();
		if (msg.isController()) {
			// TODO: handle nrpn controller messages
			continue;
		}
		if (Data::is_relevant_sysex(msg)) {
			handle_sysex_data(msg.getSysExData(), msg.getSysExDataSize());
			continue;
		}
		rtn_buf.addEvent(msg, event.samplePosition);
	}
	return rtn_buf;
}

void MIDI::Incoming_Msg_Handler::handle_nrpn_msg(const MidiMessage /*msg*/)
{
}

void Incoming_Msg_Handler::handle_sysex_data(const uint8* data, const int size) {
	auto msg_type = data[2];
	if (msg_type == msg_type_dump_pgm || msg_type == msg_type_dump_pgm_buffer)
		handle_pgm_dump(data, size);
	if (msg_type == msg_type_dump_global)
		handle_global_dump(data, size);
}

void Incoming_Msg_Handler::handle_pgm_dump(const uint8* data, const int /*size*/) {
	auto msg_type = data[2];
	if (msg_type == msg_type_dump_pgm_buffer)
		Data::apply_raw_data_to_current_pgm(data + 3, hub);
	else {
		// TODO: store program
	}
}

void Incoming_Msg_Handler::handle_global_dump(const uint8* /*data*/, const int /*size*/) {
}
