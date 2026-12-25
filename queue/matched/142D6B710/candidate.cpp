// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B018CA0;   // 0x000000014B018CA0
extern int g_000000014B018CA4;   // 0x000000014B018CA4
int sub_0000000142D57F50(int, int, int);   // 0x0000000142D57F50

// 0x0000000142D6B710
int sub_0000000142D6B710(void* pArg1)
{
    int nLocal1 = sub_0000000142D57F50((int)pArg1 + g_000000014B018CA0, 0, 17);
    int nLocal2 = sub_0000000142D57F50(*(int*)((char*)&pArg1 + 4) + g_000000014B018CA4, 0, 17);
    return nLocal1 + nLocal2 * 18;
}
