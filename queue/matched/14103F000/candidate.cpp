// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014AA38404;   // 0x000000014AA38404
void* sub_0000000141041C40(int);   // 0x0000000141041C40

// 0x000000014103F000
unsigned char sub_000000014103F000(int nArg1)
{
    void* pLocal1 = sub_0000000141041C40(nArg1);
    if (pLocal1)
        g_000000014AA38404 = nArg1;
    return 1;
}
