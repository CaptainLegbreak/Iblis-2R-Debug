// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14331C0D0;
struct Object_14331C0D0_1;
struct Object_1433412D0;
struct Object_1433412D0_1;
struct Object_1433412D0_2;
struct Object_1433412D0_3;
struct Object_1433412D0_4;
struct Object_1433412D0
{
    char _unk0x00[0xC00];
    void* pC00;                         // 0xC00
    void* pC08;                         // 0xC08
    unsigned int nC10;                  // 0xC10
    unsigned int nC14;                  // 0xC14
};
struct Object_1433412D0_1
{
    long long _unk0x00[3];
};
struct Object_1433412D0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1433412D0_3
{
    long long _unk0x00[3];
};
struct Object_1433412D0_4
{
    long long _unk0x00[3];
};

void* sub_000000014331C0D0(Object_14331C0D0*, void*, Object_14331C0D0_1*);   // 0x000000014331C0D0

// 0x00000001433412D0
void sub_00000001433412D0(Object_1433412D0* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg1->nC10;
    for (; nLocal1 > 0; --nLocal1)
    {
        Object_1433412D0_2* pLocal2 = (Object_1433412D0_2*)((Object_1433412D0_1*)pArg1->pC00 + ((nLocal1 - 1)));
        if ((long long)pArg2 & (long long)((void*)1) << pLocal2->n10)
        {
            void* pLocal4 = sub_000000014331C0D0((Object_14331C0D0*)pArg1->pC08, (Object_1433412D0_3*)pArg1->pC08 + pArg1->nC14, (Object_14331C0D0_1*)(&pLocal2->n10));
            if (pLocal4 != (Object_1433412D0_3*)pArg1->pC08 + pArg1->nC14)
            {
                *(Object_1433412D0_4*)pLocal4 = *(Object_1433412D0_4*)pLocal2;
            }
            else
            {
                *(Object_1433412D0_4*)((Object_1433412D0_3*)pArg1->pC08 + pArg1->nC14) = *(Object_1433412D0_4*)pLocal2;
                ++pArg1->nC14;
            }
            *(Object_1433412D0_4*)pLocal2 = *(Object_1433412D0_4*)((Object_1433412D0_1*)pArg1->pC00 + (pArg1->nC10 - 1));
            --pArg1->nC10;
        }
    }
}
