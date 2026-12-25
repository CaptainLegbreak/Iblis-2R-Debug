// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149402138[];   // 0x0000000149402138
void sub_000000014534BB80(char, void*, void*, int, int);   // 0x000000014534BB80
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014534BC90
void sub_000000014534BC90(long long nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5)
{
    for (int nLocal1 = nArg2 * 4 - 4; nLocal1 >= 0; nLocal1 -= 4)
    {
        unsigned char nLocal2 = g_0000000149402138[nArg1 >> nLocal1 & 0xF];
        sub_000000014534BB80(nLocal2, pArg3, pArg4, nArg5, 0);
    }
}
