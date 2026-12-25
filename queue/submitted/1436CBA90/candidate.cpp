// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AE35E0[];   // 0x0000000149AE35E0
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001436CC110(void*);   // 0x00000001436CC110
void sub_00000001436CCB90(void*, int, int);   // 0x00000001436CCB90

// 0x00000001436CBA90
int sub_00000001436CBA90(void* pArg1, unsigned char* pArg2)
{
    int nLocal1 = 0;
    *pArg2 = 0;
    nLocal1 = sub_00000001436CC110(pArg1);
    if (nLocal1 != 0)
    {
        sub_0000000143694BA0(pArg1, g_0000000149AE35E0, nLocal1);
        return nLocal1;
    }
    sub_00000001436CCB90(pArg1, 0, 2);
    return 0;
}
