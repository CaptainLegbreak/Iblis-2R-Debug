// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149E9F2F5;   // 0x0000000149E9F2F5
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1

// 0x0000000140917E30
bool sub_0000000140917E30(int nArg1, int nArg2)
{
    if (nArg2 == 0)
        return g_0000000149E9F2F4 && nArg1 == 6 || g_0000000149E9FCD1 && (nArg1 == 8 || nArg1 == 26);
    else if (nArg2 == 1)
        return g_0000000149E9F2F5 && nArg1 == 6;
    return false;
}
