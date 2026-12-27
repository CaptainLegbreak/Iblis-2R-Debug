// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143349AC0;
struct Object_143349AC0_1;
struct Object_143349AC0_2;
struct Object_143349AC0_3;
struct Object_143349AC0_4;
struct Object_143349AC0_5;
struct Object_143349AC0_6;
struct Object_143349AC0_7;
struct Object_143349AC0_1
{
    long long _unk0x00[2];
};
struct Object_143349AC0
{
    char _unk0x00[0x1800];
    void* p1800;                        // 0x1800
    void* p1808;                        // 0x1808
    unsigned int n1810;                 // 0x1810
    unsigned int n1814;                 // 0x1814
    Object_143349AC0_1 a1818[128];
    char _unk0x2018[0x8];
    int n2020;                          // 0x2020
    unsigned int n2024;                 // 0x2024
};
struct Object_143349AC0_2
{
    long long _unk0x00[3];
};
struct Object_143349AC0_3
{
    long long _unk0x00[3];
};
struct Object_143349AC0_4
{
    long long _unk0x00[2];
};
struct Object_143349AC0_5
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
};
struct Object_143349AC0_6
{
    long long _unk0x00[3];
};
struct Object_143349AC0_7
{
    long long _unk0x00[128];
};

void* sub_000000014331C140(void*, void*, void*);   // 0x000000014331C140
void sub_0000000143340EB0(void*);   // 0x0000000143340EB0
bool sub_0000000143341060(void*);   // 0x0000000143341060
void sub_0000000143345B20(void*, int, void*);   // 0x0000000143345B20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143348940(void*, int, int, void*);   // 0x0000000143348940

// 0x0000000143349AC0
void sub_0000000143349AC0(Object_143349AC0* pArg1, void* context)
{
    if (!pArg1->n2024)
    {
        return;
    }
    unsigned int i = 0;
    for (; i < pArg1->n2024; ++i)
    {
        unsigned int slot = pArg1->n2020 + i;
        if (sub_0000000143341060(&pArg1->a1818[slot]))
        {
            if (sub_000000014331C140(pArg1->p1800, (Object_143349AC0_2*)pArg1->p1800 + pArg1->n1810, &slot) == (Object_143349AC0_2*)pArg1->p1800 + pArg1->n1810 && sub_000000014331C140(pArg1->p1808, (Object_143349AC0_3*)pArg1->p1808 + pArg1->n1814, &slot) == (Object_143349AC0_3*)pArg1->p1808 + pArg1->n1814)
            {
                Object_143349AC0_5 tLocal3;
                *(Object_143349AC0_4*)(&tLocal3) = *(Object_143349AC0_4*)(&pArg1->a1818[slot]);
                tLocal3.n10 = slot;
                *(Object_143349AC0_6*)((Object_143349AC0_2*)pArg1->p1800 + pArg1->n1810) = *(Object_143349AC0_6*)(&tLocal3);
                ++pArg1->n1810;
            }
            sub_0000000143340EB0(&pArg1->a1818[slot]);
            sub_0000000143345B20(pArg1, slot, &pArg1->a1818[slot]);
        }
    }
    Object_143349AC0_7 nullViews = {};
    sub_0000000143348940(context, pArg1->n2020, pArg1->n2024, &nullViews);
    pArg1->n2020 = 0;
    pArg1->n2024 = 0;
}
