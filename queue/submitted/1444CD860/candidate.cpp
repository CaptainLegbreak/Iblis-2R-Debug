// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001444CF410(int, int, double, int);   // 0x00000001444CF410

// 0x00000001444CD860
int sub_00000001444CD860(int nArg1, int nArg2, int nArg3, double dArg4, int nArg5)
{
    int nLocal1 = sub_00000001444CF410(nArg1, nArg2, dArg4, nArg5);
    return (int)((long long)nLocal1 * (long long)nArg3) >> 9 < 200 ? 200 : (int)((long long)nLocal1 * (long long)nArg3) >> 9;
}
