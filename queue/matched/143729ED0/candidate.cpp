// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct edid_t;
struct edid_t
{
    char _unk0x00[0x14];
    unsigned char video_input;              // 0x14
};

// 0x0000000143729ED0
int edid_get_signal_type(edid_t* edid)
{
    return edid->video_input & 0x80 ? 1 : 0;
}
