// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned long g_000000014B09E7C8;   // 0x000000014B09E7C8
int sub_0000000143AF6BF0(void*, void*, void*, void*);   // 0x0000000143AF6BF0

// 0x000000014381F910
unsigned char sub_000000014381F910(int nArg1, unsigned char* pArg2, int nArg3)
{
    if (g_000000014B09E7C8 == nArg1)
        sub_0000000143AF6BF0(pArg2, (void*)(unsigned long long)(unsigned int)nArg3, (void*)"Main Thread", (void*)-1);
    else
        pArg2[0] = 0;
    return 1;
}
