// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_00000001482484A0[];   // 0x00000001482484A0
extern void* g_00000001482484D8[];   // 0x00000001482484D8
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x00000001436BDFD0
int sub_00000001436BDFD0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void** pLocal2;
    if (pArg2 > (void*)3)
        pLocal2 = &g_00000001482484D8[0];
    else
        pLocal2 = &g_00000001482484A0[0];
    int nLocal3 = 0;
    for (; nLocal3 < 7; ++nLocal3)
    {
        if (sub_000000014369FAA0(pArg1, pLocal2[0]))
        {
            nLocal1 = 1;
            break;
        }
        ++pLocal2;
    }
    return nLocal1 ? nLocal3 : -1;
}
