// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_00000001481F1140[];   // 0x00000001481F1140
extern unsigned char g_00000001481F1240[];   // 0x00000001481F1240
extern unsigned int g_00000001481F12C8[];   // 0x00000001481F12C8

// 0x00000001434859B0
unsigned char sub_00000001434859B0(int nArg1)
{
    if (nArg1 < 0)
        return 0;
    else if (nArg1 <= 255)
        return (signed char)(unsigned char)(g_00000001481F1140[nArg1] >> 1) & 1;
    else if (nArg1 < 0x2010)
        return 0;
    else if (nArg1 <= 0x3030)
    {
        unsigned int nLocal1 = g_00000001481F12C8[(unsigned long long)(unsigned int)g_00000001481F1240[nArg1 - 0x2000 >> 5]];
        return nLocal1 >> (nArg1 & 0x1F) & 1;
    }
    else if (nArg1 >= 0xFD3E && nArg1 <= 0xFE46)
        return nArg1 > 0xFD3F && nArg1 < 0xFE45 ? false : true;
    else
        return 0;
}
