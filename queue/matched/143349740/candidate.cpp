// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143349740;
struct Object_143349740_1;
struct Object_143349740_2;
struct Object_143349740_3;
struct Object_143349740_4;
struct Object_143349740_5;
struct Object_143349740_6;
struct Object_143349740_7;
struct Object_143349740_1
{
    long long _unk0x00[2];
};
struct Object_143349740
{
    char _unk0x00[0xC00];
    void* pC00;                         // 0xC00
    void* pC08;                         // 0xC08
    unsigned int nC10;                  // 0xC10
    unsigned int nC14;                  // 0xC14
    Object_143349740_1 aC18[64];
    char _unk0x1018[0x8];
    int n1020;                          // 0x1020
    unsigned int n1024;                 // 0x1024
};
struct Object_143349740_2
{
    long long _unk0x00[3];
};
struct Object_143349740_3
{
    long long _unk0x00[3];
};
struct Object_143349740_4
{
    long long _unk0x00[2];
};
struct Object_143349740_5
{
    void* _unk0x00[2];
    unsigned int n10;                   // 0x10
    int _unk0x14;
};
struct Object_143349740_6
{
    long long _unk0x00[3];
};
struct Object_143349740_7
{
    long long _unk0x00[64];
};

void* sub_000000014331C0D0(void*, void*, void*);   // 0x000000014331C0D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143340ED0(void*);   // 0x0000000143340ED0
bool sub_00000001433410A0(void*);   // 0x00000001433410A0
void sub_0000000143345A60(void*, int, void*);   // 0x0000000143345A60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433488E0(void*, int, int, void*);   // 0x00000001433488E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143349740
void sub_0000000143349740(Object_143349740* pArg1, void* context)
{
    if (!pArg1->n1024)
    {
        return;
    }
    unsigned int i = 0;
    for (; i < pArg1->n1024; ++i)
    {
        unsigned int slot = pArg1->n1020 + i;
        if (sub_00000001433410A0(&pArg1->aC18[slot]))
        {
            if (sub_000000014331C0D0(pArg1->pC00, (Object_143349740_2*)pArg1->pC00 + pArg1->nC10, &slot) == (Object_143349740_2*)pArg1->pC00 + pArg1->nC10 && sub_000000014331C0D0(pArg1->pC08, (Object_143349740_3*)pArg1->pC08 + pArg1->nC14, &slot) == (Object_143349740_3*)pArg1->pC08 + pArg1->nC14)
            {
                Object_143349740_5 tLocal3;
                *(Object_143349740_4*)(&tLocal3) = *(Object_143349740_4*)(&pArg1->aC18[slot]);
                tLocal3.n10 = slot;
                *(Object_143349740_6*)((Object_143349740_2*)pArg1->pC00 + pArg1->nC10) = *(Object_143349740_6*)(&tLocal3);
                ++pArg1->nC10;
            }
            sub_0000000143340ED0(&pArg1->aC18[slot]);
            sub_0000000143345A60(pArg1, slot, &pArg1->aC18[slot]);
        }
    }
    Object_143349740_7 nullViews = {};
    sub_00000001433488E0(context, pArg1->n1020, pArg1->n1024, &nullViews);
    pArg1->n1020 = 0;
    pArg1->n1024 = 0;
}
