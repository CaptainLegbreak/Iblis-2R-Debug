// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AAE1FD9;   // 0x000000014AAE1FD9
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
bool sub_000000014158FC90();   // 0x000000014158FC90

// 0x0000000141590AD0
bool sub_0000000141590AD0()
{
    return PrismCutsceneIsPlaying() || sub_000000014158FC90() || g_000000014AAE1FD9;
}
