// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142953FA0(void*, int, void*, void*, void*, void*, int);   // 0x0000000142953FA0

// 0x0000000142953EC0
bool sub_0000000142953EC0(void* pArg1, void* pArg2, double dArg3, double dArg4, void* pArg5, int nArg6)
{
    nArg6 |= 0x20000;
    void* pLocal1 = pArg5;
    return sub_0000000142953FA0(pArg1, 9, pArg2, dArg3 > 0.0 ? &dArg3 : nullptr, dArg4 > 0.0 ? &dArg4 : nullptr, pLocal1, nArg6);
}
