// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001499679E0[];   // 0x00000001499679E0

// 0x0000000140579C80
int sub_0000000140579C80(int nArg1)
{
    if (nArg1 >= 0 && nArg1 < 5)
        return g_00000001499679E0[nArg1];
    else
        return -1;
}
