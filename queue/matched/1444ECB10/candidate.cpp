// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

short sub_00000001443C3800(int, int, int);   // 0x00000001443C3800

// 0x00000001444ECB10
int sub_00000001444ECB10(int nArg1, int nArg2)
{
    int nLocal1 = sub_00000001443C3800(nArg1, 0, nArg2) / 4;
    return (nLocal1 > 10 ? 1 : 0) + (nLocal1 > 25 ? 1 : 0);
}
