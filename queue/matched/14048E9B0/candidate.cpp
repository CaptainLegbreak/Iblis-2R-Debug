// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048E9B0;
struct Object_14048E9B0_1;
struct Object_14048E9B0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_14048E9B0
{
    void* _unk0x00[2];
};

extern Object_14048E9B0_1 g_0000000149D56D00[];   // 0x0000000149D56D00
void* sub_0000000140490680(void*, void*);   // 0x0000000140490680
void* sub_0000000140490A50(void*, void*);   // 0x0000000140490A50
void sub_0000000140490D00(void*);   // 0x0000000140490D00
void* sub_0000000140491170(void*);   // 0x0000000140491170

// 0x000000014048E9B0
void* sub_000000014048E9B0(void* pArg1, int nArg2, int nArg3)
{
    Object_14048E9B0 tLocal1;
    sub_0000000140490A50(&tLocal1, (void*)(unsigned long long)(unsigned int)(nArg2 * nArg2 * (nArg3 + 1)));
    void** pLocal2 = (void**)sub_0000000140491170(&tLocal1);
    for (unsigned int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            int nLocal5 = (int)((nLocal4 - nLocal3) * 0x10000) / nArg3;
            int nLocal6 = nLocal3 * 0x10000;
            unsigned char nLocal8;
            for (unsigned int nLocal7 = 0; nLocal7 < nArg3; ++nLocal7)
            {
                nLocal8 = (unsigned char)(nLocal6 / 0x10000);
                *pLocal2 = &(&g_0000000149D56D00[(unsigned long long)(unsigned int)nLocal8])->an00[0];
                ++pLocal2;
                nLocal6 += nLocal5;
            }
            *pLocal2 = &(&g_0000000149D56D00[(unsigned long long)(unsigned int)nLocal8])->an00[0];
            ++pLocal2;
        }
    }
    sub_0000000140490680(pArg1, &tLocal1);
    sub_0000000140490D00(&tLocal1);
    return pArg1;
}
