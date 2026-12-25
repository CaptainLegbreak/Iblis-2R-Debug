// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001499D0AA0[];   // 0x00000001499D0AA0
void sub_0000000140CB9610(void*, void*, void*);   // 0x0000000140CB9610

// 0x0000000140CBC6A0
void sub_0000000140CBC6A0(int** pArg1, ...)
{
    int nLocal1 = **pArg1;
    sub_0000000140CB9610(g_00000001499D0AA0, (void*)"Param for MODE_EVENTDO not a valid UNIQUE_MOD, dwParam1: %u", &nLocal1);
}
