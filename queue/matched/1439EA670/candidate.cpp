// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001439EE840(void*, void*, int, int, int, int, int, void*, void*, void*);   // 0x00000001439EE840

// 0x00000001439EA670
int sub_00000001439EA670(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    nArg5 = nArg4 < nArg5 ? nArg4 : nArg5;
    return sub_00000001439EE840(pArg1, pArg2, nArg3, nArg5, 1, 1, 0, pArg2, nullptr, nullptr);
}
