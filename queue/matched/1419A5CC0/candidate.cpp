// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149A407B1;   // 0x0000000149A407B1
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790

// 0x00000001419A5CC0
void sub_00000001419A5CC0(void* pArg1, unsigned char* pArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = *pArg2;
    if (sub_0000000142952790(pArg3, &nLocal1, nArg4, nArg5, (void*)"%d"))
    {
        *pArg2 = (unsigned char)nLocal1;
        g_0000000149A407B1 = 1;
    }
}
