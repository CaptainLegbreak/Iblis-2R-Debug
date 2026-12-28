// Source/D2Client/Unit/CUnitEvent.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/UnitPrivate.h"


struct Bits64_0_63;
struct Object_14063C0B0_1;
struct Object_14063C170;
struct Object_14063C170_1;
struct Object_14063C2A0_1;
struct Object_14063C2A0_2;
struct Object_14063C3E0_1;
struct Object_14063C510;
struct Object_14063C510_1;
struct Object_14063C510_2;
struct Object_14063C590;
struct Object_14063C590_1;
struct Object_14063C590_2;
struct Object_14063C590_3;
struct Object_14063C590_4;
struct Object_14063C660;
struct Object_14063C660_1;
struct Object_14063C660_2;
struct Object_14063C660_3;
struct Object_14063C660_4;
struct Object_14063C660_5;
struct Object_14063C660_6;
struct Object_14063E500;
struct Object_14063E500_1;
struct Object_14063E500_2;
struct Object_14063E500_3;
struct Object_14063F4C0_Arg3;
struct Object_14063F6D0;
struct Object_14063F6D0_1;


typedef int (*Fn_14063C3E0)(int, void*, void*, void*, int, int, int);
typedef bool (*Fn_14063C510)(int, void*);
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14063C0B0_1
{
    char _unk0x00[0x28];
    Object_14063C0B0_1* p28;                // 0x28
};
struct Object_14063C170
{
    char _unk0x00[0xE0];
    Object_14063C170_1* pE0;                // 0xE0
};
struct Object_14063C170_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Object_14063C170_1* p20;                // 0x20
    Object_14063C170_1* p28;                // 0x28
};
struct Object_14063C2A0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_14063C2A0_2* p20;                // 0x20
    Object_14063C2A0_1* p28;                // 0x28
};
struct Object_14063C2A0_2
{
    char _unk0x00[0x28];
    Object_14063C2A0_1* p28;                // 0x28
};
struct Object_14063C3E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    Fn_14063C3E0 p18;                       // 0x18
    char _unk0x20[0x8];
    Object_14063C3E0_1* p28;                // 0x28
};
struct Object_14063C510
{
    void* _unk0x00[3];
};
struct Object_14063C510_1
{
    void* _unk0x00[3];
};
struct Object_14063C510_2
{
    char _unk0x00[0x8];
    Fn_14063C510 p08;                       // 0x08
};
struct Object_14063C590
{
    void* _unk0x00[3];
};
struct Object_14063C590_1
{
    void* _unk0x00[3];
};
struct Object_14063C590_2
{
    void* _unk0x00[5];
};
struct Object_14063C590_3
{
    void* _unk0x00[3];
};
struct Object_14063C590_4
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
};
struct Object_14063C660
{
    void* _unk0x00[3];
};
struct Object_14063C660_1
{
    void* _unk0x00[3];
};
struct Object_14063C660_2
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14063C660_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063C660_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063C660_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063C660_6
{
    void* _unk0x00[3];
};
struct Object_14063E500
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14063E500_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14063E500_2
{
    void* p00;                          // 0x00
};
struct Object_14063E500_3
{
    void* _unk0x00[2];
};
struct Object_14063F4C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14063F6D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063F6D0_1
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};

extern char g_0000000149E88830[];   // 0x0000000149E88830
extern char g_0000000149E88810[];   // 0x0000000149E88810





// 0x000000014063C0B0
void sub_000000014063C0B0(UNIT* hUnit)
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnitEvent.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return;
    UNIT* pLocal1 = hUnit;
    Object_14063C0B0_1* pLocal2 = (*(Object_14063C0B0_1**)&pLocal1->pE0);
    while (pLocal2)
    {
        Object_14063C0B0_1* pLocal3 = pLocal2->p28;
        void* pLocal4 = sub_0000000141A00380();
        sub_000000014063CD60(pLocal4, pLocal2);
        pLocal2 = pLocal3;
    }
    (*(Object_14063C0B0_1**)&pLocal1->pE0) = nullptr;
}

// 0x000000014063C170
void* sub_000000014063C170(Object_14063C170* hUnit, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8)
{
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnitEvent.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    Object_14063C170* pLocal1 = hUnit;
    Object_14063C170_1* pLocal2 = (Object_14063C170_1*)sub_000000014063CDB0(sub_0000000141A00380());
    pLocal2->n00 = nArg2;
    pLocal2->n0C = nArg3;
    pLocal2->n10 = nArg4;
    pLocal2->n14 = nArg5;
    pLocal2->p18 = pArg6;
    pLocal2->p28 = pLocal1->pE0;
    pLocal2->n04 = nArg7;
    pLocal2->n08 = nArg8;
    if (pLocal1->pE0)
    {
        Object_14063C170_1* pLocal3 = pLocal1->pE0;
        pLocal3->p20 = pLocal2;
    }
    pLocal1->pE0 = pLocal2;
    return pLocal2;
}

// 0x000000014063C2A0
void sub_000000014063C2A0(UNIT* hUnit, int nArg2, int nArg3)
{
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnitEvent.cpp"
    BC_ASSERT(hUnit);
    if (!hUnit)
        return;
    UNIT* pLocal1 = hUnit;
    Object_14063C2A0_1* pLocal2 = (*(Object_14063C2A0_1**)&pLocal1->pE0);
    while (pLocal2)
    {
        Object_14063C2A0_1* pLocal3 = pLocal2->p28;
        if (pLocal2->n04 == nArg2 && pLocal2->n08 == nArg3)
        {
            if (pLocal2->p20)
                pLocal2->p20->p28 = pLocal2->p28;
            else
                (*(Object_14063C2A0_1**)&pLocal1->pE0) = pLocal2->p28;
            if (pLocal2->p28)
                pLocal2->p28->p20 = pLocal2->p20;
            void* pLocal4 = sub_0000000141A00380();
            sub_000000014063CD60(pLocal4, pLocal2);
        }
        pLocal2 = pLocal3;
    }
}

// 0x000000014063C3E0
int sub_000000014063C3E0(int nArg1, UNIT* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg2)
        return 0;
    UNIT* pLocal1 = pArg2;
    int nLocal2 = 0;
    Object_14063C3E0_1* pLocal3 = (*(Object_14063C3E0_1**)&pLocal1->pE0);
    while (pLocal3)
    {
        Object_14063C3E0_1* pLocal4 = pLocal3->p28;
        if (pLocal3->n00 == nArg1)
            nLocal2 = pLocal3->p18(nArg1, pArg2, pArg3, pArg4, pLocal3->n0C, pLocal3->n10, pLocal3->n14);
        pLocal3 = pLocal4;
    }
    return nLocal2;
}

// 0x000000014063C4D0
void sub_000000014063C4D0(int nArg1, void* pArg2)
{
    *(void**)sub_000000014063DDE0(g_0000000149E88830, &nArg1) = pArg2;
}

// 0x000000014063C510
unsigned char sub_000000014063C510(int nArg1, void* pArg2)
{
    Object_14063C510 tLocal1;
    sub_000000014063F790(g_0000000149E88830, &tLocal1, &nArg1);
    Object_14063C510_1 tLocal2;
    if (sub_000000014063DD40(&tLocal1, sub_000000014063F3E0(g_0000000149E88830, &tLocal2)))
        return 0;
    return (((Object_14063C510_2*)sub_000000014063E0D0(&tLocal1))->p08)(nArg1, pArg2);
}

// 0x000000014063C590
void* sub_000000014063C590(int nArg1, int nArg2, unsigned char nArg3)
{
    Object_14063C590 tLocal1;
    sub_000000014063F8F0(g_0000000149E88810, &tLocal1, &nArg1);
    Object_14063C590_1 tLocal2;
    if (sub_000000014063DD90(&tLocal1, sub_000000014063F450(g_0000000149E88810, &tLocal2)))
    {
        Object_14063C590_2 tLocal3;
        Object_14063C590_3 tLocal4;
        sub_000000014063D110(g_0000000149E88810, &tLocal3, &nArg1, sub_000000014063DC10(&tLocal4));
        sub_000000014063DD20(&tLocal4);
    }
    void* pLocal5 = sub_000000014063DF40(g_0000000149E88810, &nArg1);
    Object_14063C590_4 tLocal6;
    tLocal6.n00 = nArg2;
    tLocal6.n04 = nArg3;
    return sub_000000014063D440(pLocal5, &tLocal6);
}

// 0x000000014063C660
bool sub_000000014063C660(int nArg1, int* pArg2, unsigned char* pArg3)
{
    Object_14063C660 tLocal1;
    sub_000000014063F8F0(g_0000000149E88810, &tLocal1, &nArg1);
    Object_14063C660_1 tLocal2;
    if (sub_000000014063DD90(&tLocal1, sub_000000014063F450(g_0000000149E88810, &tLocal2)))
        return false;
    Object_14063C660_2* pLocal3 = (Object_14063C660_2*)sub_000000014063F230(&((Object_14063C660_3*)sub_000000014063E0A0(&tLocal1))->n08);
    *pArg2 = pLocal3->n00;
    *pArg3 = pLocal3->n04;
    void* pLocal4 = &((Object_14063C660_4*)sub_000000014063E0A0(&tLocal1))->n08;
    sub_000000014063F6D0((Object_14063F6D0_1*)pLocal4, (Object_14063F6D0*)pLocal3);
    if (!sub_00000001406405D0(&((Object_14063C660_5*)sub_000000014063E0A0(&tLocal1))->n08))
    {
        Object_14063C660 tLocal5;
        tLocal5 = tLocal1;
        Object_14063C660_6 tLocal6;
        sub_000000014063F4C0(g_0000000149E88810, &tLocal6, *(Object_14063F4C0_Arg3*)(&tLocal5));
    }
    return true;
}

// 0x000000014063E500
void sub_000000014063E500(Object_14063E500_1* pArg1, Object_14063E500* pArg2)
{
    if (sub_000000014063CCC0(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_14063E500_2*)sub_000000014063DA50(&pLocal5, (void**)pArg2->p00 + (pArg2->n08)))->p00;
        void* pLocal6 = pLocal4;
        Object_14063E500_3 tLocal8;
        void* pLocal7 = ((Object_14063E500_2*)sub_000000014063DA50(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_000000014063CE40(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_000000014063EF40(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}

// 0x000000014063F6D0
void* sub_000000014063F6D0(Object_14063F6D0_1* pArg1, Object_14063F6D0* pArg2)
{
    Object_14063F6D0* pLocal1 = pArg2;
    void* pLocal2 = sub_000000014063D590(&pLocal1->n08, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_000000014063CF70(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

