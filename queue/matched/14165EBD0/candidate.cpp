// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149A18E40[];   // 0x0000000149A18E40
void* sub_00000001415D68D0(void*);   // 0x00000001415D68D0
void sub_0000000141652930(void*, void*, void*);   // 0x0000000141652930

// 0x000000014165EBD0
void sub_000000014165EBD0(void*** pArg1, ...)
{
    void* pLocal1 = sub_00000001415D68D0(**pArg1);
    sub_0000000141652930(g_0000000149A18E40, (void*)"Field order in meta data and header don't match, either fix order or use full form of struct initialization ", &pLocal1);
}
