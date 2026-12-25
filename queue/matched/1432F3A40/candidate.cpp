// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_14101D360;
struct Object_143300A20_1;
struct Object_1433068F0;
struct Object_143306CC0;
struct Object_143321C30;
struct Object_14332C9E0;
struct Object_14332E790;
struct Object_143341800_1;
struct Object_14334D610;
struct Object_1432F3A40;
struct Object_1432F3A40_1;
struct Object_1432F3A40_2;
struct Object_1432F3A40_3;
struct Object_1432F3A40_4;
struct Object_1432F3A40_5;
struct Object_1432F3A40_6;
struct Object_1432F3A40_7;
struct Object_1432F3A40_8;
struct Object_1432F3A40_9;
struct Object_1432F3A40_10;
struct Object_1432F3A40_11;
struct Object_1432F3A40_12;
struct Object_1432F3A40_13;
struct Object_1432F3A40
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432F3A40_1
{
    void* _unk0x00[3];
};
struct Object_1432F3A40_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1432F3A40_3
{
    long long _unk0x00[4];
};
struct Object_1432F3A40_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432F3A40_5
{
    long long _unk0x00[1];
};
struct Object_1432F3A40_6
{
    void* p00;                          // 0x00
};
struct Object_1432F3A40_7
{
    void* _unk0x00[3];
};
struct Object_1432F3A40_8
{
    long long _unk0x00[2];
};
struct Object_1432F3A40_9
{
    char _unk0x00[0x10];
    Object_1432F3A40_10* p10;           // 0x10
};
struct Object_1432F3A40_10
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432F3A40_11
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432F3A40_12
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
};
struct Object_1432F3A40_13
{
    void* p00;                          // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001433009B0(void*, void*, void*);   // 0x00000001433009B0
void* sub_0000000143300A20(Object_14334D610*, void*, Object_143300A20_1*, long long);   // 0x0000000143300A20
void* sub_0000000143303970(void*, void*);   // 0x0000000143303970
void* sub_00000001433068F0(void*, Object_1433068F0*);   // 0x00000001433068F0
void sub_00000001433069B0(void*, void*);   // 0x00000001433069B0
void* sub_0000000143306CC0(void*, Object_143306CC0*, void*);   // 0x0000000143306CC0
void sub_000000014331B2E0(void*, void*);   // 0x000000014331B2E0
void* sub_000000014331D1C0(void*, void*, void*);   // 0x000000014331D1C0
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_0000000143322150(void*);   // 0x0000000143322150
void* sub_000000014332C9E0(Object_14332C9E0*, long long, void*);   // 0x000000014332C9E0
void sub_000000014332CEA0(void*);   // 0x000000014332CEA0
void sub_000000014332E790(Object_14332E790*);   // 0x000000014332E790
void* sub_0000000143341800(void*, Object_143341800_1*, void*);   // 0x0000000143341800

// 0x00000001432F3A40
void* sub_00000001432F3A40(Object_1432F3A40* pArg1, void* pArg2, Object_1432F3A40_2* pArg3, Object_1432F3A40_13* pArg4)
{
    Object_1432F3A40_1 tLocal1;
    sub_0000000143321C30((Object_143321C30*)(&tLocal1), pArg1->p10);
    void* pLocal2;
    sub_00000001433068F0(&tLocal1, (Object_1433068F0*)(&pLocal2));
    void* pLocal3;
    sub_00000001433069B0(&tLocal1, &pLocal3);
    void* pLocal4;
    sub_0000000143306CC0(&tLocal1, (Object_143306CC0*)(&pLocal4), (void*)(unsigned long long)pArg3->n08);
    void* pLocal5 = _alloca((unsigned long long)pArg3->n08 << 3);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < pArg3->n08; ++nLocal6)
    {
        Object_1432F3A40_4* pLocal7 = (Object_1432F3A40_4*)((Object_1432F3A40_3*)pArg3->p10 + nLocal6);
        if (pLocal7->p10)
        {
            void* pLocal8;
            *(Object_1432F3A40_5*)&((long long*)pLocal5)[nLocal6] = *(Object_1432F3A40_5*)&((Object_1432F3A40_6*)sub_0000000143341800(&tLocal1, (Object_143341800_1*)(&pLocal8), pLocal7->p10))->p00;
        }
    }
    sub_000000014332E790((Object_14332E790*)(&tLocal1));
    Object_1432F3A40_9* pLocal9 = (Object_1432F3A40_9*)sub_0000000143303970(&tLocal1, pLocal2);
    Object_1432F3A40_8 tLocal11;
    Object_1432F3A40_7 tLocal10;
    sub_000000014331B2E0(&tLocal10, sub_000000014331D1C0(&tLocal11, pArg1, &pLocal9));
    void* pLocal12 = sub_0000000143300A20((Object_14334D610*)(&tLocal1), pLocal4, (Object_143300A20_1*)pArg3->p10, (unsigned long long)pArg3->n08);
    pLocal9->p10 = (Object_1432F3A40_10*)sub_00000001433009B0(&tLocal1, pLocal3, pArg3);
    pLocal9->p10->p10 = pLocal12;
    unsigned int nLocal13 = 0;
    for (; nLocal13 < pArg3->n08; ++nLocal13)
    {
        Object_1432F3A40_11* pLocal14 = (Object_1432F3A40_11*)((Object_1432F3A40_3*)pArg3->p10 + nLocal13);
        if (pLocal14->p10)
        {
            ((Object_1432F3A40_12*)pLocal12)[nLocal13].p10 = sub_000000014332C9E0((Object_14332C9E0*)(&tLocal1), ((long long*)pLocal5)[nLocal13], pLocal14->p10);
        }
    }
    pArg4->p00 = pLocal9;
    sub_000000014332CEA0(&tLocal10);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322150(&tLocal10);
    return pArg2;
}
