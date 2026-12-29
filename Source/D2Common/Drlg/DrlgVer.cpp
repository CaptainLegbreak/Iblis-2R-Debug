// Source/D2Common/Drlg/DrlgVer.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "bc/assert.h"
#include "D2Common/DrlgPrivate.h"
#include "D2Common/Types.h"


struct D2DrlgVertexStrc;
struct Object_140B80560_1;
struct Object_140B80560_2;
struct Object_140B80560_3;
struct Object_140B644C0;
struct Object_140B80920;
struct Object_140B80A30;
struct Object_140B80A30_1;
struct Object_140B80BB0_4;


struct Object_140B80560_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B80920
{
    char _unk0x00[0x10];
    Object_140B80920* p10;                  // 0x10
};
struct Object_140B80A30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B80A30_1* p10;                // 0x10
};
struct Object_140B80A30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B80BB0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


static void sub_0000000140B80B70(D2DrlgVertexStrc* pArg1, int nArg2);
static void sub_0000000140B80BB0(D2DrlgVertexStrc* pArg1, void* pArg2, unsigned char nArg3, Object_140B80560_1* pArg4);
static void sub_0000000140B81000(D2DrlgVertexStrc* pArg1, Object_140B80560_2* pArg2);


// 0x0000000140B80560
void sub_0000000140B80560(D2DrlgVertexStrc** pArg1, Object_140B80560_2* pArg2, unsigned char nArg3, Object_140B80560_1* pArg4)
{
    D2DrlgVertexStrc* pLocal1 = nullptr;
    Object_140B80560_1* pLocal2 = nullptr;
    --pArg2->n08;
    --pArg2->n0C;
    pLocal2 = pArg4;
    while (pLocal2)
    {
        --pLocal2->p18->n08;
        --pLocal2->p18->n0C;
        pLocal2 = pLocal2->p20;
    }
    *pArg1 = (D2DrlgVertexStrc*)sub_0000000140B80520(nArg3);
    pLocal1 = *pArg1;
    pLocal1->n00 = pArg2->n00;
    pLocal1->n04 = pArg2->n04 + pArg2->n0C;
    (*(D2DrlgVertexStrc **)&pLocal1->p10) = (D2DrlgVertexStrc*)sub_0000000140B80520(nArg3);
    pLocal1 = ((D2DrlgVertexStrc *)pLocal1->p10);
    pLocal1->n00 = pArg2->n00;
    pLocal1->n04 = pArg2->n04;
    (*(D2DrlgVertexStrc **)&pLocal1->p10) = (D2DrlgVertexStrc*)sub_0000000140B80520(nArg3);
    pLocal1 = ((D2DrlgVertexStrc *)pLocal1->p10);
    pLocal1->n00 = pArg2->n00 + pArg2->n08;
    pLocal1->n04 = pArg2->n04;
    (*(D2DrlgVertexStrc **)&pLocal1->p10) = (D2DrlgVertexStrc*)sub_0000000140B80520(nArg3);
    pLocal1 = ((D2DrlgVertexStrc *)pLocal1->p10);
    pLocal1->n00 = pArg2->n00 + pArg2->n08;
    pLocal1->n04 = pArg2->n04 + pArg2->n0C;
    (*(D2DrlgVertexStrc **)&pLocal1->p10) = *pArg1;
    sub_0000000140B80BB0((D2DrlgVertexStrc*)(*pArg1), pArg2, nArg3, pArg4);
    sub_0000000140B81000((D2DrlgVertexStrc*)(*pArg1), pArg2);
    ++pArg2->n08;
    ++pArg2->n0C;
    pLocal2 = pArg4;
    while (pLocal2)
    {
        ++pLocal2->p18->n08;
        ++pLocal2->p18->n0C;
        pLocal2 = pLocal2->p20;
    }
}

// 0x0000000140B807F0
void sub_0000000140B807F0(Object_140B644C0** pptVertexFirst)
{
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT(pptVertexFirst);
    if (!*pptVertexFirst)
        return;
    Object_140B644C0* pLocal1 = (*pptVertexFirst)->p10;
    Object_140B644C0* pLocal2 = nullptr;
    if (pLocal1)
    {
        do
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p10;
            void* pLocal3 = sub_0000000141A00380();
            sub_0000000140B659A0(pLocal3, pLocal2);
            if (pLocal1 == *pptVertexFirst)
            {
                void* pLocal4 = sub_0000000141A00380();
                sub_0000000140B659A0(pLocal4, pLocal1);
                break;
            }
        } while (pLocal1);
    }
    if (!pLocal1)
    {
        void* pLocal5 = sub_0000000141A00380();
        Object_140B644C0* pLocal6 = *pptVertexFirst;
        sub_0000000140B659A0(pLocal5, pLocal6);
    }
    *pptVertexFirst = nullptr;
}

// 0x0000000140B80920
void sub_0000000140B80920(Object_140B80920** pptVertexFirst)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT(pptVertexFirst);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT_TEXT(*pptVertexFirst, "*pptVertexFirst");
    Object_140B80920* pLocal1 = nullptr;
    Object_140B80920* pLocal2 = *pptVertexFirst;
    Object_140B80920* pLocal3 = nullptr;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p10;
        pLocal2->p10 = pLocal1;
        pLocal1 = pLocal2;
        pLocal2 = pLocal3;
    }
    *pptVertexFirst = pLocal1;
}

// 0x0000000140B80A30
void sub_0000000140B80A30(Object_140B80A30* ptVertex, int* pArg2, int* pArg3)
{
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT(ptVertex);
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
    D2_HALT_ASSERT_TEXT(ptVertex->p10, "ptVertex->ptNext");
    *pArg2 = ptVertex->p10->n00 - ptVertex->n00;
    *pArg3 = ptVertex->p10->n04 - ptVertex->n04;
    if (*pArg2 < 0)
        *pArg2 = -1;
    else if (*pArg2 > 0)
        *pArg2 = 1;
    if (*pArg3 < 0)
    {
        *pArg3 = -1;
        return;
    }
    if (*pArg3 > 0)
        *pArg3 = 1;
}

// 0x0000000140B80B70
static void sub_0000000140B80B70(D2DrlgVertexStrc* pArg1, int nArg2)
{
    pArg1->n0C |= 1;
    if (nArg2 != 0)
        pArg1->n0C |= 2;
}

// 0x0000000140B80BB0
static void sub_0000000140B80BB0(D2DrlgVertexStrc* pArg1, void* pArg2, unsigned char nArg3, Object_140B80560_1* pArg4)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = pArg1;
    void* pLocal4 = ((D2DrlgVertexStrc *)pArg1->p10);
    void* pLocal5 = ((D2DrlgVertexStrc *)((D2DrlgVertexStrc *)pArg1->p10)->p10);
    void* pLocal6 = ((D2DrlgVertexStrc *)((D2DrlgVertexStrc *)pArg1->p10)->p10)->p10;
    D2DrlgVertexStrc* pLocal7 = 0;
    D2DrlgVertexStrc* pLocal8 = 0;
    D2DrlgVertexStrc* pLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 0;
    Object_140B80BB0_4* pLocal14 = 0;
    while (pArg4)
    {
        if (!((void *)pArg4->p18))
        {
            pLocal14 = (Object_140B80BB0_4*)pArg2;
        }
        else
        {
            pLocal14 = (Object_140B80BB0_4*)pArg4->p18;
        }
        switch (pArg4->n08)
        {
        case 0:
        {
            nLocal1 = 1;
            nLocal2 = -1;
            pLocal8 = (D2DrlgVertexStrc*)pLocal3;
            pLocal9 = (D2DrlgVertexStrc*)pLocal4;
            nLocal10 = pLocal14->n04 + pLocal14->n0C;
            nLocal11 = pLocal14->n04;
            break;
        }
        case 1:
        {
            nLocal1 = 0;
            nLocal2 = 1;
            pLocal8 = (D2DrlgVertexStrc*)pLocal4;
            pLocal9 = (D2DrlgVertexStrc*)pLocal5;
            nLocal10 = pLocal14->n00;
            nLocal11 = pLocal14->n00 + pLocal14->n08;
            break;
        }
        case 2:
        {
            nLocal1 = 1;
            nLocal2 = 1;
            pLocal8 = (D2DrlgVertexStrc*)pLocal5;
            pLocal9 = (D2DrlgVertexStrc*)pLocal6;
            nLocal10 = pLocal14->n04;
            nLocal11 = pLocal14->n04 + pLocal14->n0C;
            break;
        }
        case 3:
        {
            nLocal1 = 0;
            nLocal2 = -1;
            pLocal8 = (D2DrlgVertexStrc*)pLocal6;
            pLocal9 = (D2DrlgVertexStrc*)pLocal3;
            nLocal10 = pLocal14->n00 + pLocal14->n08;
            nLocal11 = pLocal14->n00;
            break;
        }
        default:
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
            BC_VERIFY_TEXT(false, "0");
        }
        if (nLocal1)
        {
            nLocal12 = pLocal8->n04;
            nLocal13 = pLocal9->n04;
        }
        else
        {
            nLocal12 = pLocal8->n00;
            nLocal13 = pLocal9->n00;
        }
        if (nLocal10 * nLocal2 <= nLocal12 * nLocal2)
        {
            if (nLocal11 * nLocal2 < nLocal12 * nLocal2)
            {
                goto L_B80FCE;
            }
        }
        else
        {
            if (nLocal10 * nLocal2 > nLocal13 * nLocal2)
            {
                goto L_B80FCE;
            }
            pLocal7 = (D2DrlgVertexStrc*)sub_0000000140B80520(nArg3);
            if (nLocal1)
            {
                pLocal7->n00 = pLocal8->n00;
                pLocal7->n04 = nLocal10;
            }
            else
            {
                pLocal7->n04 = pLocal8->n04;
                pLocal7->n00 = nLocal10;
            }
            pLocal7->p10 = pLocal8->p10;
            pLocal8->p10 = pLocal7;
            pLocal8 = pLocal7;
        }
        sub_0000000140B80B70(pLocal8, pArg4->n0C);
        if (nLocal11 * nLocal2 < nLocal13 * nLocal2)
        {
            pLocal7 = (D2DrlgVertexStrc*)sub_0000000140B80520(nArg3);
            if (nLocal1)
            {
                pLocal7->n00 = pLocal8->n00;
                pLocal7->n04 = nLocal11;
            }
            else
            {
                pLocal7->n04 = pLocal8->n04;
                pLocal7->n00 = nLocal11;
            }
            pLocal7->p10 = pLocal8->p10;
            pLocal8->p10 = pLocal7;
        }
L_B80FCE:;
        pArg4 = (Object_140B80560_1*)pArg4->p20;
    }
}

// 0x0000000140B81000
static void sub_0000000140B81000(D2DrlgVertexStrc* pArg1, Object_140B80560_2* pArg2)
{
    D2DrlgVertexStrc* pLocal1 = pArg1;
    do
    {
        pLocal1->n00 -= pArg2->n00;
        pLocal1->n04 -= pArg2->n04;
        pLocal1 = ((D2DrlgVertexStrc *)pLocal1->p10);
    } while (pLocal1 != pArg1);
}

