// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143316410;
struct Object_143316410_1;
struct Object_143316410_2;
struct Object_143316410_3;
struct Object_143316410_4;
struct Object_143316410_5;
struct Object_143316410_6;
struct Object_143316410_1
{
    long long _unk0x00[2];
};
struct Object_143316410
{
    char _unk0x00[0xC00];
    void* pC00;                         // 0xC00
    void* pC08;                         // 0xC08
    unsigned int nC10;                  // 0xC10
    unsigned int nC14;                  // 0xC14
    Object_143316410_1 aC18[64];
    char _unk0x1018[0x8];
    int n1020;                          // 0x1020
    unsigned int n1024;                 // 0x1024
};
struct Object_143316410_2
{
    long long _unk0x00[3];
};
struct Object_143316410_3
{
    long long _unk0x00[3];
};
struct Object_143316410_4
{
    long long _unk0x00[2];
};
struct Object_143316410_5
{
    void* _unk0x00[2];
    unsigned int n10;                   // 0x10
    int _unk0x14;
};
struct Object_143316410_6
{
    long long _unk0x00[3];
};

bool sub_0000000143300260(void*, void*);   // 0x0000000143300260
void* sub_000000014331C3E0(void*, void*, void*);   // 0x000000014331C3E0
void sub_0000000143340ED0(void*);   // 0x0000000143340ED0
void sub_0000000143345FA0(void*, int, void*);   // 0x0000000143345FA0
void sub_0000000143348B20(void*, int, int, void*);   // 0x0000000143348B20
void sub_000000014334BE60(void*);   // 0x000000014334BE60

// 0x0000000143316410
void sub_0000000143316410(Object_143316410* pArg1, void* context, void* pArg3, void* resourceUseMask)
{
    if (!pArg1->n1024)
    {
        return;
    }
    unsigned int i = 0;
    for (; i < pArg1->n1024; ++i)
    {
        unsigned int slot = pArg1->n1020 + i;
        if (sub_0000000143300260(&pArg1->aC18[slot], pArg3))
        {
            if ((long long)resourceUseMask & (long long)((void*)1) << slot && sub_000000014331C3E0(pArg1->pC00, (Object_143316410_2*)pArg1->pC00 + pArg1->nC10, &slot) == (Object_143316410_2*)pArg1->pC00 + pArg1->nC10 && sub_000000014331C3E0(pArg1->pC08, (Object_143316410_3*)pArg1->pC08 + pArg1->nC14, &slot) == (Object_143316410_3*)pArg1->pC08 + pArg1->nC14)
            {
                Object_143316410_5 tLocal4;
                *(Object_143316410_4*)(&tLocal4) = *(Object_143316410_4*)(&pArg1->aC18[slot]);
                tLocal4.n10 = slot;
                *(Object_143316410_6*)((Object_143316410_2*)pArg1->pC00 + pArg1->nC10) = *(Object_143316410_6*)(&tLocal4);
                ++pArg1->nC10;
            }
            sub_0000000143340ED0(&pArg1->aC18[slot]);
            sub_0000000143345FA0(pArg1, slot, &pArg1->aC18[slot]);
            sub_0000000143348B20(context, slot, 1, &pArg1->aC18[slot]);
        }
    }
    sub_000000014334BE60(pArg1);
}
