// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14331C0D0;
struct Object_14331C0D0_1;
struct Object_1433488E0;
struct Object_14334B920;
struct Object_14334B340;
struct Object_14334B340_1;
struct Object_14334B340_2;
struct Object_14334B340_3;
struct Object_14334B340_4;
struct Object_14334B340_5;
struct Object_14334B340_6;
struct Object_14334B340_4
{
    long long _unk0x00[2];
};
struct Object_14334B340
{
    char _unk0x00[0xC00];
    void* pC00;                         // 0xC00
    void* pC08;                         // 0xC08
    unsigned int nC10;                  // 0xC10
    unsigned int nC14;                  // 0xC14
    Object_14334B340_4 aC18[64];
    void* p1018;                        // 0x1018
    int n1020;                          // 0x1020
    unsigned int n1024;                 // 0x1024
};
struct Object_14334B340_1
{
    long long _unk0x00[3];
};
struct Object_14334B340_2
{
    long long _unk0x00[3];
};
struct Object_14334B340_3
{
    long long _unk0x00[2];
};
struct Object_14334B340_5
{
    void* _unk0x00[2];
    unsigned int n10;                   // 0x10
    int _unk0x14;
};
struct Object_14334B340_6
{
    long long _unk0x00[3];
};

void* sub_000000014331C0D0(Object_14331C0D0*, void*, Object_14331C0D0_1*);   // 0x000000014331C0D0
void sub_0000000143340ED0(void*);   // 0x0000000143340ED0
void sub_0000000143345A60(void*, int, void*);   // 0x0000000143345A60
void sub_00000001433488E0(Object_1433488E0*, int, int, void*);   // 0x00000001433488E0
void sub_000000014334B920(Object_14334B920*);   // 0x000000014334B920

// 0x000000014334B340
void sub_000000014334B340(Object_14334B340* pArg1, void* pArg2, void* pArg3)
{
    pArg3 = (void*)((long long)pArg3 & (long long)pArg1->p1018);
    if (!pArg3)
    {
        return;
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n1024; ++nLocal1)
    {
        unsigned int nLocal2 = pArg1->n1020 + nLocal1;
        if ((long long)pArg3 & (long long)((void*)1) << nLocal2)
        {
            if (sub_000000014331C0D0((Object_14331C0D0*)pArg1->pC00, (Object_14334B340_1*)pArg1->pC00 + pArg1->nC10, (Object_14331C0D0_1*)(&nLocal2)) == (Object_14334B340_1*)pArg1->pC00 + pArg1->nC10 && sub_000000014331C0D0((Object_14331C0D0*)pArg1->pC08, (Object_14334B340_2*)pArg1->pC08 + pArg1->nC14, (Object_14331C0D0_1*)(&nLocal2)) == (Object_14334B340_2*)pArg1->pC08 + pArg1->nC14)
            {
                Object_14334B340_5 tLocal4;
                *(Object_14334B340_3*)(&tLocal4) = *(Object_14334B340_3*)(&pArg1->aC18[nLocal2]);
                tLocal4.n10 = nLocal2;
                *(Object_14334B340_6*)((Object_14334B340_1*)pArg1->pC00 + pArg1->nC10) = *(Object_14334B340_6*)(&tLocal4);
                ++pArg1->nC10;
            }
            sub_0000000143340ED0(&pArg1->aC18[nLocal2]);
            sub_0000000143345A60(pArg1, nLocal2, &pArg1->aC18[nLocal2]);
            sub_00000001433488E0((Object_1433488E0*)pArg2, nLocal2, 1, &pArg1->aC18[nLocal2]);
        }
    }
    sub_000000014334B920((Object_14334B920*)pArg1);
}
