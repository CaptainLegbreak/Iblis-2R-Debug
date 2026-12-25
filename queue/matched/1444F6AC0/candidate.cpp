// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_0000000148A48AC0[];   // 0x0000000148A48AC0
bool sub_00000001444F54A0(int, int);   // 0x00000001444F54A0
void* sub_00000001444F5620(void*, unsigned char);   // 0x00000001444F5620
void sub_00000001444F56D0(void*, int, int);   // 0x00000001444F56D0
void sub_00000001444F58F0(void*, int, int);   // 0x00000001444F58F0

// 0x00000001444F6AC0
int sub_00000001444F6AC0(void* pArg1, int* pArg2, unsigned char* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = (unsigned char)(sub_00000001444F54A0(pArg2[0], pArg2[1]) | 1);
    int nLocal2 = (unsigned int)((int)(long long)sub_00000001444F5620(pArg2, *pArg3) + g_0000000148A48AC0[(unsigned long long)(unsigned int)nArg4]) > (int)sub_00000001444F5620(pArg2, nLocal1) + g_0000000148A48AC0[256 - nArg4] + 0xE00 ? 1 : 0;
    sub_00000001444F56D0(pArg1, nLocal2, nArg4);
    if (nLocal2 != 0)
    {
        *pArg3 = nLocal1;
        sub_00000001444F58F0(pArg1, nLocal1 >> 1, 7);
    }
    return nLocal2;
}
