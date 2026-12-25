// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_00000001481D4D50[];   // 0x00000001481D4D50
extern unsigned short g_00000001481D4E70[];   // 0x00000001481D4E70

// 0x0000000143413140
int sub_0000000143413140(int nArg1)
{
    if (nArg1 < 880 || nArg1 > 0x2126 || nArg1 > 1023 && nArg1 < 0x1F00)
        return 0;
    else if (nArg1 <= 1023)
        return g_00000001481D4D50[nArg1 - 880];
    else if (nArg1 <= 0x1FFF)
        return g_00000001481D4E70[nArg1 - 0x1F00];
    else if (nArg1 == 0x2126)
        return 0x13A9;
    else
        return 0;
}
