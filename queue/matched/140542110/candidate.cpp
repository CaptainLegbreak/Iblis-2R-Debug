// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int g_0000000149965F84;   // 0x0000000149965F84
extern int g_0000000149965F88[];   // 0x0000000149965F88
void sub_0000000140541F50(void*, int, int);   // 0x0000000140541F50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140542110
void sub_0000000140542110(void* pArg1, int nArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < g_0000000149965F84; ++nLocal1)
    {
        int nLocal2 = g_0000000149965F88[(unsigned long long)nLocal1];
        sub_0000000140541F50(pArg1, nLocal2, nArg2);
    }
}
