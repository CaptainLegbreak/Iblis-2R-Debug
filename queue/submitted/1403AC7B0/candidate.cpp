// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403366C0();   // 0x00000001403366C0
int sub_000000014197C4A0();   // 0x000000014197C4A0

// 0x00000001403AC7B0
bool sub_00000001403AC7B0()
{
    bool bLocal1 = false;
    bLocal1 = bLocal1 || !sub_000000014197C4A0();
    bLocal1 = bLocal1 || sub_00000001403366C0();
    return bLocal1;
}
