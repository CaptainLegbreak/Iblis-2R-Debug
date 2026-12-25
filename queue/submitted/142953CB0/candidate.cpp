// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142953FA0(void*, int, void*, void*, void*, void*, int);   // 0x0000000142953FA0

// 0x0000000142953CB0
bool sub_0000000142953CB0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = nArg5 & 2 ? (void*)"%08X" : (void*)"%d";
    void* pLocal2 = pLocal1;
    return sub_0000000142953FA0(pArg1, 4, pArg2, nArg3 > 0 ? &nArg3 : nullptr, nArg4 > 0 ? &nArg4 : nullptr, pLocal2, nArg5);
}
