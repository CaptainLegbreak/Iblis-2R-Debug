// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142953FA0(void*, int, void*, void*, void*, void*, int);   // 0x0000000142953FA0

// 0x0000000142953A90
bool sub_0000000142953A90(void* pArg1, void* pArg2, float fArg3, float fArg4, void* pArg5, int nArg6)
{
    nArg6 |= 0x20000;
    void* pLocal1 = pArg5;
    return sub_0000000142953FA0(pArg1, 8, pArg2, fArg3 > 0.0f ? &fArg3 : nullptr, fArg4 > 0.0f ? &fArg4 : nullptr, pLocal1, nArg6);
}
