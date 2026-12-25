// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_00000001481F1140[];   // 0x00000001481F1140

// 0x0000000143485B90
unsigned char sub_0000000143485B90(int nArg1)
{
    if (nArg1 < 0)
        return 0;
    else if (nArg1 <= 255)
        return (signed char)(unsigned char)(g_00000001481F1140[nArg1] >> 2) & 1;
    else if (nArg1 >= 0x200E && nArg1 <= 0x2029)
        return nArg1 > 0x200F && nArg1 < 0x2028 ? false : true;
    else
        return 0;
}
