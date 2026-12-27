// Source/D2Common/Drlg/DrlgGrid.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <cstring>
#include "D2HaltAssert.h"
#include "D2Common/DrlgPrivate.h"


struct Object_140B816D0;
struct Object_140B81950;
struct Object_140B81950_1;
struct Object_140B81950_2;
struct Object_140B81950_3;
struct Object_140B81BA0;
struct Object_140B81BA0_1;
struct Object_140B81BA0_2;
struct Object_140B81D10;
struct Object_140B81D10_1;
struct Object_140B81E20;
struct Object_140B81E20_1;
struct Object_140B82250;
struct Object_140B82250_1;
struct Object_140B82250_2;
struct Object_140B82690;
struct Object_140B827B0;
struct Object_140B827B0_1;
struct Object_140B82960;
struct Object_140B82B60;
struct Object_140B82D20;
struct Object_140B82D20_1;
struct Object_140B830A0;
struct Object_140B83330;
struct Object_140B83330_1;
struct Object_140B836D0;
struct Object_140B83740;
struct Object_140B83880;
struct Object_140B839C0;


typedef void (*Fn_140B815D0)(void*, void*);
typedef void (*Fn_140B81D10)(void*, void*);
typedef void(*Fn_g_00000001499BDFA0)(void*,void*);
struct Object_140B816D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B81950
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140B81950_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B81950_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B81950_3
{
    char _unk0x00[1];
};
struct Object_140B81BA0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140B81BA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B81BA0_2
{
    char _unk0x00[1];
};
struct Object_140B81D10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    void** p18;                             // 0x18
    int* p20;                               // 0x20
};
struct Object_140B81D10_1
{
    char _unk0x00[0x8];
};
struct Object_140B81E20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_140B81E20_1* p10;            // 0x10
};
struct Object_140B81E20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B82250
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B82250_1* p10;                // 0x10
};
struct Object_140B82250_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B82250_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B82690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B82690* p10;                  // 0x10
};
struct Object_140B827B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_140B827B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_140B82960
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    long long n18;                          // 0x18
    int* p20;                               // 0x20
};
struct Object_140B82B60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int* p20;                               // 0x20
};
struct Object_140B82D20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B82D20_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140B830A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int* p20;                               // 0x20
};
struct Object_140B83330
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B83330_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140B836D0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_140B83740
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_140B83880
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_140B839C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern Fn_140B815D0 g_00000001499BDFA0[];   // 0x00000001499BDFA0



static bool sub_0000000140B83880(Object_140B83880* ptGrid, int nArg2, int nArg3);
static void* sub_0000000140B839C0(Object_140B839C0* pArg1, int nArg2, int nArg3);

// 0x0000000140B815D0
void sub_0000000140B815D0(D2DrlgGridStrc* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880((Object_140B83880*)pArg1, nArg2, nArg3), "sVerifyGridAndInput(ptGrid, nX, nY)");
    void* pLocal1 = sub_0000000140B839C0((Object_140B839C0*)pArg1, nArg2, nArg3);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(g_00000001499BDFA0[nArg5], "sgpfnGridOperaters[eOp]");
    g_00000001499BDFA0[nArg5](pLocal1, pArg4);
}

// 0x0000000140B816D0
void sub_0000000140B816D0(void* pArg1, Object_140B816D0* ptVertex, void* pArg3, int nArg4)
{
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptVertex);
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880((Object_140B83880*)pArg1, ptVertex->n00, ptVertex->n04), "sVerifyGridAndInput(ptGrid, ptVertex->nX, ptVertex->nY)");
    void* pLocal1 = sub_0000000140B839C0((Object_140B839C0*)pArg1, ptVertex->n00, ptVertex->n04);
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg4], "sgpfnGridOperaters[eOp]");
    ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg4]))(pLocal1, pArg3);
}

// 0x0000000140B81820
void* sub_0000000140B81820(void* pArg1, int nArg2, int nArg3)
{
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880((Object_140B83880*)pArg1, nArg2, nArg3), "sVerifyGridAndInput(ptGrid, nX, nY)");
    void* pLocal1 = sub_0000000140B839C0((Object_140B839C0*)pArg1, nArg2, nArg3);
    return pLocal1;
}

// 0x0000000140B818B0
void* GridGetVal(D2DrlgGridStrc* pArg1, int nArg2, int nArg3)
{
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880((Object_140B83880*)pArg1, nArg2, nArg3), "sVerifyGridAndInput(ptGrid, nX, nY)");
    void** pLocal1 = (void**)sub_0000000140B839C0((Object_140B839C0*)pArg1, nArg2, nArg3);
    return *pLocal1;
}

// 0x0000000140B81950
void sub_0000000140B81950(Object_140B81950* pArg1, void* pArg2, int nArg3)
{
    Object_140B81950_1* pLocal1 = (Object_140B81950_1*)((void**)pArg1->p18 + ((int*)pArg1->p20)[0]);
    Object_140B81950_2* pLocal2 = (Object_140B81950_2*)((void**)pArg1->p18 + ((int*)pArg1->p20)[pArg1->n0C - 1]);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3], "sgpfnGridOperaters[eOp]");
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n08; ++nLocal3)
    {
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3]))(pLocal1, pArg2);
        pLocal1 = (Object_140B81950_1*)(&pLocal1->n08);
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3]))(pLocal2, pArg2);
        pLocal2 = (Object_140B81950_2*)(&pLocal2->n08);
    }
    int nLocal4 = 1;
    for (; nLocal4 < pArg1->n0C; ++nLocal4)
    {
        void* pLocal5 = (void**)pArg1->p18 + ((int*)pArg1->p20)[nLocal4];
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3]))(pLocal5, pArg2);
        void* pLocal6 = (char*)((void**)pArg1->p18 + ((int*)pArg1->p20)[nLocal4]) + -8 + (long long)pArg1->n08 * 8;
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3]))(pLocal6, pArg2);
    }
}

// 0x0000000140B81BA0
void sub_0000000140B81BA0(Object_140B81BA0* pArg1, void* pArg2, int nArg3)
{
    Object_140B81BA0_1* pLocal1 = (Object_140B81BA0_1*)((void**)pArg1->p18 + ((int*)pArg1->p20)[pArg1->n0C - 1]);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3], "sgpfnGridOperaters[eOp]");
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n08 - 1; ++nLocal2)
    {
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3]))(pLocal1, pArg2);
        pLocal1 = (Object_140B81BA0_1*)(&pLocal1->n08);
    }
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n0C; ++nLocal3)
    {
        void* pLocal4 = (char*)((void**)pArg1->p18 + ((int*)pArg1->p20)[nLocal3]) + -8 + (long long)pArg1->n08 * 8;
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg3]))(pLocal4, pArg2);
    }
}

// 0x0000000140B81D10
void sub_0000000140B81D10(Object_140B81D10* pArg1, void* pArg2, int nArg3)
{
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(((Fn_140B81D10*)g_00000001499BDFA0)[nArg3], "sgpfnGridOperaters[eOp]");
    for (int nLocal1 = 0; nLocal1 < pArg1->n0C; ++nLocal1)
    {
        Object_140B81D10_1* pLocal2 = (Object_140B81D10_1*)(&pArg1->p18[pArg1->p20[nLocal1]]);
        for (int nLocal3 = 0; nLocal3 < pArg1->n08; ++nLocal3)
        {
            ((Fn_140B81D10*)g_00000001499BDFA0)[nArg3](pLocal2, pArg2);
            ++pLocal2;
        }
    }
}

// 0x0000000140B81E20
void sub_0000000140B81E20(void* pArg1, Object_140B81E20* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880((Object_140B83880*)pArg1, pArg2->n00, pArg2->n04), "sVerifyGridAndInput(ptGrid, ptVertex->nX, ptVertex->nY)");
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B83880((Object_140B83880*)pArg1, pArg2->p10->n00, pArg2->p10->n04), "sVerifyGridAndInput(ptGrid, ptVertex->ptNext->nX, ptVertex->ptNext->nY)");
    if (pArg2->n00 == pArg2->p10->n00 && pArg2->n04 == pArg2->p10->n04)
    {
        sub_0000000140B815D0((D2DrlgGridStrc*)pArg1, pArg2->n00, pArg2->n04, pArg3, nArg4);
        return;
    }
    unsigned char nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    if (pArg2->n00 == pArg2->p10->n00)
    {
        nLocal1 = 0;
        nLocal2 = pArg2->n00;
        nLocal3 = pArg2->n00;
        if (pArg2->n04 < pArg2->p10->n04)
        {
            nLocal4 = pArg2->n04;
            nLocal5 = pArg2->p10->n04;
        }
        else
        {
            nLocal4 = pArg2->p10->n04;
            nLocal5 = pArg2->n04;
        }
    }
    else
    {
        nLocal1 = 1;
        nLocal4 = pArg2->n04;
        nLocal5 = pArg2->n04;
        if (pArg2->n00 < pArg2->p10->n00)
        {
            nLocal2 = pArg2->n00;
            nLocal3 = pArg2->p10->n00;
        }
        else
        {
            nLocal2 = pArg2->p10->n00;
            nLocal3 = pArg2->n00;
        }
    }
    if (nLocal1)
    {
        ++nLocal2;
    }
    else
    {
        ++nLocal4;
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg4], "sgpfnGridOperaters[eOp]");
    void* pLocal6;
    while (nLocal2 != nLocal3 || nLocal4 != nLocal5)
    {
        pLocal6 = sub_0000000140B839C0((Object_140B839C0*)pArg1, nLocal2, nLocal4);
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg4]))(pLocal6, pArg3);
        if (nLocal1)
        {
            ++nLocal2;
        }
        else
        {
            ++nLocal4;
        }
    }
    pLocal6 = sub_0000000140B839C0((Object_140B839C0*)pArg1, pArg2->n00, pArg2->n04);
    ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg4]))(pLocal6, pArg3);
    if (nArg5)
    {
        pLocal6 = sub_0000000140B839C0((Object_140B839C0*)pArg1, pArg2->p10->n00, pArg2->p10->n04);
        ((void (*)(void*, void*))((void*)((long long*)((Fn_g_00000001499BDFA0*)g_00000001499BDFA0))[nArg4]))(pLocal6, pArg3);
    }
}

// 0x0000000140B82250
void sub_0000000140B82250(void* pArg1, Object_140B82250* pArg2, Object_140B82250_2* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = pArg2->n04;
    int nLocal3 = pArg2->p10->n00 - nLocal1;
    int nLocal4 = pArg2->p10->n04 - nLocal2;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nLocal3 < 0)
    {
        nLocal5 = -1;
        nLocal3 = -nLocal3;
    }
    else
        nLocal5 = 1;
    if (nLocal4 < 0)
    {
        nLocal6 = -1;
        nLocal4 = -nLocal4;
    }
    else
        nLocal6 = 1;
    int nLocal7 = nLocal1 - pArg3->n00;
    int nLocal8 = nLocal2 - pArg3->n04;
    int nLocal9 = 0;
    if (nLocal3 < nLocal4)
    {
        int nLocal10 = 0;
        for (; nLocal10 < nArg6; ++nLocal10)
        {
            if (sub_0000000140A2B880((Object_140A2B880*)pArg3, nLocal1 + nLocal10, nLocal2))
                sub_0000000140B815D0((D2DrlgGridStrc*)pArg1, nLocal7 + nLocal10, nLocal8, pArg4, nArg5);
        }
        nLocal10 = 0;
        for (; nLocal10 < nLocal4; ++nLocal10)
        {
            nLocal2 += nLocal6;
            nLocal9 += nLocal3;
            if (nLocal9 > nLocal4)
            {
                nLocal1 += nLocal5;
                nLocal9 -= nLocal4;
            }
            nLocal7 = nLocal1 - pArg3->n00;
            nLocal8 = nLocal2 - pArg3->n04;
            for (int nLocal11 = 0; nLocal11 < nArg6; ++nLocal11)
            {
                if (sub_0000000140A2B880((Object_140A2B880*)pArg3, nLocal1 + nLocal11, nLocal2))
                    sub_0000000140B815D0((D2DrlgGridStrc*)pArg1, nLocal7 + nLocal11, nLocal8, pArg4, nArg5);
            }
        }
        return;
    }
    int nLocal12 = 0;
    for (; nLocal12 < nArg6; ++nLocal12)
    {
        if (sub_0000000140A2B880((Object_140A2B880*)pArg3, nLocal1, nLocal2 + nLocal12))
            sub_0000000140B815D0((D2DrlgGridStrc*)pArg1, nLocal7, nLocal8 + nLocal12, pArg4, nArg5);
    }
    nLocal12 = 0;
    for (; nLocal12 < nLocal3; ++nLocal12)
    {
        nLocal1 += nLocal5;
        nLocal9 += nLocal4;
        if (nLocal9 > nLocal3)
        {
            nLocal2 += nLocal6;
            nLocal9 -= nLocal3;
        }
        nLocal7 = nLocal1 - pArg3->n00;
        nLocal8 = nLocal2 - pArg3->n04;
        for (int nLocal13 = 0; nLocal13 < nArg6; ++nLocal13)
        {
            if (sub_0000000140A2B880((Object_140A2B880*)pArg3, nLocal1, nLocal2 + nLocal13))
                sub_0000000140B815D0((D2DrlgGridStrc*)pArg1, nLocal7, nLocal8 + nLocal13, pArg4, nArg5);
        }
    }
}

// 0x0000000140B82690
void sub_0000000140B82690(void* ptGrid, Object_140B82690* ptVertex, void* pArg3)
{
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptVertex);
    Object_140B82690* pLocal1 = ptVertex;
    while (pLocal1)
    {
        int nLocal2 = pLocal1->n00;
        int nLocal3 = pLocal1->n04;
        pLocal1 = pLocal1->p10;
        if (!((bool(*)(void*, int, int))sub_0000000140B81580)(ptGrid, nLocal2, nLocal3))
            continue;
        sub_0000000140B815D0((D2DrlgGridStrc*)ptGrid, nLocal2, nLocal3, pArg3, 0);
    }
}

// 0x0000000140B827B0
void* sub_0000000140B827B0(Object_140B827B0* pArg1, Object_140B827B0_1* pArg2)
{
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n08 == pArg2->n08, "ptGridDest->nSizeX == ptGridSrc->nSizeX");
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n0C == pArg2->n0C, "ptGridDest->nSizeY == ptGridSrc->nSizeY");
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n10 & 1, "ptGridSrc->dwFlags & GRID_PREALLOC_MASK");
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n10 & 1, "ptGridDest->dwFlags & GRID_PREALLOC_MASK");
    int nLocal1 = (int)((long long)(pArg2->n08 * pArg2->n0C) << 3);
    return memcpy(pArg1->p18, pArg2->p18, nLocal1);
}

// 0x0000000140B82960
void sub_0000000140B82960(Object_140B82960* ptGrid, int nArg2, int nArg3)
{
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 > 0, "nSizeX > 0");
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 > 0, "nSizeY > 0");
#line 486 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = nArg2;
    ptGrid->n0C = nArg3;
    int nLocal1 = nArg2 * nArg3;
    int nLocal2 = (int)((long long)nLocal1 << 3);
    unsigned int nLocal3 = (unsigned int)((long long)nArg3 << 2);
    void* pLocal4 = sub_0000000141A00380();
    int* pLocal5 = (int*)sub_00000001409A5980(pLocal4, (void*)(unsigned long long)(nLocal2 + nLocal3));
    ptGrid->p20 = pLocal5;
    ptGrid->n18 = (long long)pLocal5 + (unsigned long long)nLocal3;
    int nLocal6 = 0;
    for (int nLocal7 = 0; nLocal7 < nArg3; ++nLocal7)
    {
        ptGrid->p20[nLocal7] = nLocal6;
        nLocal6 += nArg2;
    }
    ptGrid->n10 = 0;
}

// 0x0000000140B82B60
void sub_0000000140B82B60(Object_140B82B60* ptGrid, void* pArg2, int nArg3, int nArg4)
{
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 > 0, "nSizeX > 0");
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nSizeY > 0");
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = nArg3;
    ptGrid->n0C = nArg4;
    ptGrid->p18 = pArg2;
    void* pLocal1 = sub_0000000141A00380();
    ptGrid->p20 = (int*)sub_00000001409A9CD0((const char*)pLocal1, (unsigned long long)((void*)(long long)nArg4));
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg4; ++nLocal3)
    {
        ptGrid->p20[nLocal3] = nLocal2;
        nLocal2 += nArg3;
    }
    ptGrid->n10 = 1;
}

// 0x0000000140B82D20
void sub_0000000140B82D20(Object_140B82D20_1* ptGrid, void* pArg2, Object_140B82D20* pArg3, int nArg4)
{
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n00 >= 0, "ptCoords->nBackCornerTileX >= 0");
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n04 >= 0, "ptCoords->nBackCornerTileY >= 0");
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n08 > 0, "ptCoords->nSizeTileX > 0");
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n0C > 0, "ptCoords->nSizeTileY > 0");
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nBufferWidth > 0");
#line 582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = pArg3->n08;
    ptGrid->n0C = pArg3->n0C;
    ptGrid->p18 = (void**)((void**)pArg2 + (nArg4 * pArg3->n04)) + pArg3->n00;
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p18, "ptGrid->gridData");
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = (void*)(long long)pArg3->n0C;
    ptGrid->p20 = sub_00000001409A9CD0((const char*)pLocal1, (unsigned long long)pLocal2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < pArg3->n0C; ++nLocal4)
    {
        ((int*)ptGrid->p20)[nLocal4] = nLocal3;
        nLocal3 += nArg4;
    }
    ptGrid->n10 = 1;
}

// 0x0000000140B830A0
void sub_0000000140B830A0(Object_140B830A0* ptGrid, int nArg2, int nArg3, void* pArg4, int* pArg5)
{
#line 520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 > 0, "nSizeX > 0");
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 > 0, "nSizeY > 0");
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = nArg2;
    ptGrid->n0C = nArg3;
    int nLocal1 = nArg2 * nArg3;
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 <= 0x400, "nBufferSize <= MAX_GRID_VALS");
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 <= 256, "nSizeY <= MAX_GRID_NOFFSETS");
    ptGrid->p18 = pArg4;
    memset(ptGrid->p18, 0, (long long)nLocal1 << 3);
    ptGrid->p20 = pArg5;
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        ptGrid->p20[nLocal3] = nLocal2;
        nLocal2 += nArg2;
    }
    ptGrid->n10 = 0;
}

// 0x0000000140B83330
void sub_0000000140B83330(Object_140B83330_1* ptGrid, void* pArg2, Object_140B83330* pArg3, int nArg4, void* pArg5)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n00 >= 0, "ptCoords->nBackCornerTileX >= 0");
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n04 >= 0, "ptCoords->nBackCornerTileY >= 0");
#line 609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n08 > 0, "ptCoords->nSizeTileX > 0");
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n0C > 0, "ptCoords->nSizeTileY > 0");
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nBufferWidth > 0");
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n0C < 256, "ptCoords->nSizeTileY < MAX_GRID_NOFFSETS");
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = pArg3->n08;
    ptGrid->n0C = pArg3->n0C;
    ptGrid->p18 = (void**)((void**)pArg2 + (nArg4 * pArg3->n04)) + pArg3->n00;
#line 619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p18, "ptGrid->gridData");
    ptGrid->p20 = pArg5;
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg3->n0C; ++nLocal2)
    {
        ((int*)ptGrid->p20)[nLocal2] = nLocal1;
        nLocal1 += nArg4;
    }
    ptGrid->n10 = 1;
}

// 0x0000000140B836D0
void sub_0000000140B836D0(Object_140B836D0* pArg1)
{
    if (pArg1->p20)
    {
        void* pLocal1 = sub_0000000141A00380();
        void* pLocal2 = pArg1->p20;
        sub_00000001409A9BA0(pLocal1, pLocal2);
    }
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
}

// 0x0000000140B83740
void sub_0000000140B83740(Object_140B83740* pArg1)
{
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
}

// 0x0000000140B83880
static bool sub_0000000140B83880(Object_140B83880* ptGrid, int nArg2, int nArg3)
{
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p18, "ptGrid->gridData");
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p20, "ptGrid->pnOffsets");
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(((bool(*)(void*, int, int))sub_0000000140B81580)(ptGrid, nArg2, nArg3), "GridGetValidXAndY(ptGrid, nX, nY)");
    return true;
}

// 0x0000000140B839C0
static void* sub_0000000140B839C0(Object_140B839C0* pArg1, int nArg2, int nArg3)
{
    return (void**)((void**)pArg1->p18 + ((int*)pArg1->p20)[nArg3]) + nArg2;
}

