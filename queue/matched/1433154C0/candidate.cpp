// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433001A0;
struct Object_1433001A0_2;
struct Object_14334B9E0;
struct Object_1433154C0;
struct Object_1433154C0_1;
struct Object_1433154C0_2;
struct Object_1433154C0_3;
struct Object_1433154C0_4;
struct Object_1433154C0_5;
struct Object_1433154C0_6;
struct Object_1433154C0_1
{
    long long _unk0x00[2];
};
struct Object_1433154C0
{
    char _unk0x00[0x1800];
    void* p1800;                        // 0x1800
    void* p1808;                        // 0x1808
    unsigned int n1810;                 // 0x1810
    unsigned int n1814;                 // 0x1814
    Object_1433154C0_1 a1818[128];
    char _unk0x2018[0x8];
    int n2020;                          // 0x2020
    unsigned int n2024;                 // 0x2024
};
struct Object_1433154C0_2
{
    long long _unk0x00[3];
};
struct Object_1433154C0_3
{
    long long _unk0x00[3];
};
struct Object_1433154C0_4
{
    long long _unk0x00[2];
};
struct Object_1433154C0_5
{
    void* _unk0x00[2];
    unsigned int n10;                   // 0x10
    int _unk0x14;
};
struct Object_1433154C0_6
{
    long long _unk0x00[3];
};

bool sub_00000001433001A0(Object_1433001A0*, Object_1433001A0_2*);   // 0x00000001433001A0
void* sub_000000014331C140(void*, void*, void*);   // 0x000000014331C140
void sub_0000000143340EB0(void*);   // 0x0000000143340EB0
void sub_0000000143345B20(void*, int, void*);   // 0x0000000143345B20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143348940(void*, int, int, void*);   // 0x0000000143348940
void sub_000000014334B9E0(Object_14334B9E0*);   // 0x000000014334B9E0

// 0x00000001433154C0
void sub_00000001433154C0(Object_1433154C0* pArg1, void* context, void* pArg3, void* resourceUseMask)
{
    if (!pArg1->n2024)
    {
        return;
    }
    unsigned int i = 0;
    for (; i < pArg1->n2024; ++i)
    {
        unsigned int slot = pArg1->n2020 + i;
        if (sub_00000001433001A0((Object_1433001A0*)(&pArg1->a1818[slot]), (Object_1433001A0_2*)pArg3))
        {
            if ((long long)resourceUseMask & (long long)((void*)1) << slot && sub_000000014331C140(pArg1->p1800, (Object_1433154C0_2*)pArg1->p1800 + pArg1->n1810, &slot) == (Object_1433154C0_2*)pArg1->p1800 + pArg1->n1810 && sub_000000014331C140(pArg1->p1808, (Object_1433154C0_3*)pArg1->p1808 + pArg1->n1814, &slot) == (Object_1433154C0_3*)pArg1->p1808 + pArg1->n1814)
            {
                Object_1433154C0_5 tLocal4;
                *(Object_1433154C0_4*)(&tLocal4) = *(Object_1433154C0_4*)(&pArg1->a1818[slot]);
                tLocal4.n10 = slot;
                *(Object_1433154C0_6*)((Object_1433154C0_2*)pArg1->p1800 + pArg1->n1810) = *(Object_1433154C0_6*)(&tLocal4);
                ++pArg1->n1810;
            }
            sub_0000000143340EB0(&pArg1->a1818[slot]);
            sub_0000000143345B20(pArg1, slot, &pArg1->a1818[slot]);
            sub_0000000143348940(context, slot, 1, &pArg1->a1818[slot]);
        }
    }
    sub_000000014334B9E0((Object_14334B9E0*)pArg1);
}
