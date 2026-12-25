
struct Object_14048E9B0_1;
struct Object_14048EB50;
struct Object_14048EB50_1;
struct Object_14048EB50_2;
struct Object_14048EB50
{
    void* _unk0x00[2];
};
struct Object_14048EB50_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14048EB50_2
{
    long long _unk0x00[32];
};

extern Object_14048E9B0_1 g_0000000149D56D00[];   // 0x0000000149D56D00
void* sub_0000000140490680(void*, void*);   // 0x0000000140490680
void* sub_0000000140490A50(void*, void*);   // 0x0000000140490A50
void sub_0000000140490D00(void*);   // 0x0000000140490D00
void* sub_0000000140491170(void*);   // 0x0000000140491170

// 0x000000014048EB50
void* sub_000000014048EB50(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    Object_14048EB50 tLocal1;
    sub_0000000140490A50(&tLocal1, (void*)(unsigned long long)(nArg2 * nArg2 * nArg3));
    Object_14048EB50_1* pLocal2 = (Object_14048EB50_1*)sub_0000000140491170(&tLocal1);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < nArg2; ++nLocal4)
        {
            int nLocal5 = (int)((nLocal4 - nLocal3) * 0x10000) / (int)nArg3;
            int nLocal6 = nLocal3 * 0x10000;
            unsigned int nLocal7 = 0;
            for (; nLocal7 < nArg3; ++nLocal7)
            {
                unsigned char nLocal8 = (unsigned char)(nLocal6 / 65536);
                pLocal2->p00 = &((unsigned char(*)[256])g_0000000149D56D00)[((unsigned int)nLocal8)][0];
                pLocal2 = (Object_14048EB50_1*)(&pLocal2->n08);
                nLocal6 += nLocal5;
            }
        }
    }
    sub_0000000140490680(pArg1, &tLocal1);
    sub_0000000140490D00(&tLocal1);
    return pArg1;
}
