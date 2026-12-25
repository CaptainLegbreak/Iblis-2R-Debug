// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B89C6D8;   // 0x000000014B89C6D8

// 0x000000014534AD90
void sub_000000014534AD90(int nArg1)
{
    if (nArg1 < -1)
        nArg1 = -1;
    if (nArg1 > 9)
        nArg1 = 9;
    g_000000014B89C6D8 = nArg1;
}
