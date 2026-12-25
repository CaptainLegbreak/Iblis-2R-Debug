// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B01CA84;   // 0x000000014B01CA84
void sub_0000000141A98F80(int, int, void*, ...);   // 0x0000000141A98F80
bool sub_00000001431A74B0(void*, unsigned short);   // 0x00000001431A74B0

// 0x00000001431A7500
int sub_00000001431A7500(void* pArg1)
{
    int nLocal1 = 0;
    if (sub_00000001431A74B0(pArg1, 1))
        nLocal1 = 1;
    if (sub_00000001431A74B0(pArg1, 2))
        sub_0000000141A98F80(3, g_000000014B01CA84, (void*)"Liquid doesn't currently support Atlas");
    return nLocal1;
}
