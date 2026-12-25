// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D603F9;   // 0x0000000149D603F9
void* sub_00000001404E6000(void*);   // 0x00000001404E6000
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x00000001404E6130
void sub_00000001404E6130(void* pArg1, int nArg2, int nArg3)
{
    if (g_0000000149D603F9)
    {
        if (!pArg1)
            return;
        sub_00000001416D4C10(nArg2, nArg3, (void*)"%s", sub_00000001404E6000(pArg1));
    }
}
