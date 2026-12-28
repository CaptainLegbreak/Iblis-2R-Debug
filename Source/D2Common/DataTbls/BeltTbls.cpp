// Source/D2Common/DataTbls/BeltTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140B13A40;
struct BinField;
struct Element_140B13A40;
struct Object_140B10AE0;
struct Object_140B10AE0_1;
struct Object_140B11D80;
struct Object_140B12840;
struct Object_140B12840_1;
struct Object_140B12840_2;
struct Object_140B12840_3;
struct Object_140B12B70;
struct Object_140B12D40;
struct Object_140B12D70;
struct Object_140B12E00;
struct Object_140B12E00_1;
struct Object_140B12E00_2;
struct Object_140B13010;
struct Object_140B13010_1;
struct Object_140B13660;
struct Object_140B13D60;
struct Object_140B13D60_1;
struct Object_140B13E00;
struct Object_140B13E00_1;
struct Object_140B13F20;
struct Object_140B13F20_1;
struct Object_140B13F50;
struct Object_140B13F50_1;
struct Object_140B14070;


struct Array_140B13A40
{
    Element_140B13A40* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Element_140B13A40
{
    char aData[0x120];
};
struct Object_140B10AE0
{
    char _unk0x00[0x220];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x111F];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x217];
    unsigned char n1558;                // 0x1558
};
struct Object_140B10AE0_1
{
    void* _unk0x00[4];
};
struct Object_140B11D80
{
    char _unk0x00[0x1558];
    unsigned char n1558;                    // 0x1558
};
struct Object_140B12840
{
    void* _unk0x00[3];
};
struct Object_140B12840_1
{
    void* _unk0x00[6];
};
struct Object_140B12840_2
{
    void* _unk0x00[3];
};
struct Object_140B12840_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140B12B70
{
    char _unk0x00[0x120];
};
struct Object_140B12D40
{
    char _unk0x00[0x120];
};
struct Object_140B12D70
{
    char _unk0x00[0x120];
};
struct Object_140B12E00
{
    char _unk0x00[0x120];
    unsigned char n06;                  // 0x06
};
struct Object_140B12E00_1
{
    char _unk0x00[0x120];
    unsigned char n06;                  // 0x06
};
struct Object_140B12E00_2
{
    char _unk0x00[0x120];
};
struct Object_140B13010
{
    char _unk0x00[0x120];
};
struct Object_140B13010_1
{
    char _unk0x00[0x120];
};
struct Object_140B13660
{
    char _unk0x00[0x120];
};
struct Object_140B13D60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B13D60_1
{
    void* _unk0x00[36];
};
struct Object_140B13E00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B13E00_1
{
    Object_140B13E00* p00;              // 0x00
};
struct Object_140B13F20
{
    char _unk0x00[0x120];
};
struct Object_140B13F20_1
{
    Object_140B13F20* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140B13F50
{
    char _unk0x00[0x120];
};
struct Object_140B13F50_1
{
    Object_140B13F50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140B14070
{
    Object_140B12D40* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};






// 0x0000000140B10AE0
void sub_0000000140B10AE0(unsigned char nArg1)
{
    Object_140B10AE0* pLocal1 = (Object_140B10AE0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"numboxes", 4, 0, 4, nullptr},
        {"box1left", 2, 0, 8, nullptr},
        {"box1right", 2, 0, 12, nullptr},
        {"box1top", 2, 0, 16, nullptr},
        {"box1bottom", 2, 0, 20, nullptr},
        {"box2left", 2, 0, 24, nullptr},
        {"box2right", 2, 0, 28, nullptr},
        {"box2top", 2, 0, 32, nullptr},
        {"box2bottom", 2, 0, 36, nullptr},
        {"box3left", 2, 0, 40, nullptr},
        {"box3right", 2, 0, 44, nullptr},
        {"box3top", 2, 0, 48, nullptr},
        {"box3bottom", 2, 0, 52, nullptr},
        {"box4left", 2, 0, 56, nullptr},
        {"box4right", 2, 0, 60, nullptr},
        {"box4top", 2, 0, 64, nullptr},
        {"box4bottom", 2, 0, 68, nullptr},
        {"box5left", 2, 0, 72, nullptr},
        {"box5right", 2, 0, 76, nullptr},
        {"box5top", 2, 0, 80, nullptr},
        {"box5bottom", 2, 0, 84, nullptr},
        {"box6left", 2, 0, 88, nullptr},
        {"box6right", 2, 0, 92, nullptr},
        {"box6top", 2, 0, 96, nullptr},
        {"box6bottom", 2, 0, 100, nullptr},
        {"box7left", 2, 0, 104, nullptr},
        {"box7right", 2, 0, 108, nullptr},
        {"box7top", 2, 0, 112, nullptr},
        {"box7bottom", 2, 0, 116, nullptr},
        {"box8left", 2, 0, 120, nullptr},
        {"box8right", 2, 0, 124, nullptr},
        {"box8top", 2, 0, 128, nullptr},
        {"box8bottom", 2, 0, 132, nullptr},
        {"box9left", 2, 0, 136, nullptr},
        {"box9right", 2, 0, 140, nullptr},
        {"box9top", 2, 0, 144, nullptr},
        {"box9bottom", 2, 0, 148, nullptr},
        {"box10left", 2, 0, 152, nullptr},
        {"box10right", 2, 0, 156, nullptr},
        {"box10top", 2, 0, 160, nullptr},
        {"box10bottom", 2, 0, 164, nullptr},
        {"box11left", 2, 0, 168, nullptr},
        {"box11right", 2, 0, 172, nullptr},
        {"box11top", 2, 0, 176, nullptr},
        {"box11bottom", 2, 0, 180, nullptr},
        {"box12left", 2, 0, 184, nullptr},
        {"box12right", 2, 0, 188, nullptr},
        {"box12top", 2, 0, 192, nullptr},
        {"box12bottom", 2, 0, 196, nullptr},
        {"box13left", 2, 0, 200, nullptr},
        {"box13right", 2, 0, 204, nullptr},
        {"box13top", 2, 0, 208, nullptr},
        {"box13bottom", 2, 0, 212, nullptr},
        {"box14left", 2, 0, 216, nullptr},
        {"box14right", 2, 0, 220, nullptr},
        {"box14top", 2, 0, 224, nullptr},
        {"box14bottom", 2, 0, 228, nullptr},
        {"box15left", 2, 0, 232, nullptr},
        {"box15right", 2, 0, 236, nullptr},
        {"box15top", 2, 0, 240, nullptr},
        {"box15bottom", 2, 0, 244, nullptr},
        {"box16left", 2, 0, 248, nullptr},
        {"box16right", 2, 0, 252, nullptr},
        {"box16top", 2, 0, 256, nullptr},
        {"box16bottom", 2, 0, 260, nullptr},
        {"defaultItemTypeCol1", 15, 0, 280, &pLocal1->n1340},
        {"defaultItemCodeCol1", 9, 0, 264, &pLocal1->n220},
        {"defaultItemTypeCol2", 15, 0, 282, &pLocal1->n1340},
        {"defaultItemCodeCol2", 9, 0, 268, &pLocal1->n220},
        {"defaultItemTypeCol3", 15, 0, 284, &pLocal1->n1340},
        {"defaultItemCodeCol3", 9, 0, 272, &pLocal1->n220},
        {"defaultItemTypeCol4", 15, 0, 286, &pLocal1->n1340},
        {"defaultItemCodeCol4", 9, 0, 276, &pLocal1->n220},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B10AE0_1 tLocal2;
    sub_0000000140B134C0(&pLocal1->n1558, sub_0000000140B127D0(&tLocal2, nArg1, (void*)"belts", aLocal3));
    sub_0000000140947F50(&tLocal2);
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\BeltTbls.cpp"
    D2_ASSERT_TEXT((unsigned long long)((void*)((D2DataTablesStrc*)pLocal1)->beltInitStats.size()) / 2 == 7, "dataTable->beltInitStats.size() / NUM_GAME_RESOLUTIONS == NUM_BELT_STATS");
}

// 0x0000000140B11D80
void sub_0000000140B11D80(unsigned char nArg1)
{
    Object_140B11D80* pLocal1 = (Object_140B11D80*)DataTablesGetInstance(nArg1);
    sub_0000000140B13EA0(&pLocal1->n1558);
    sub_0000000140B143D0(&pLocal1->n1558);
}

// 0x0000000140B12840
void* sub_0000000140B12840(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140B12840 tLocal1;
    sub_0000000140945EC0(&tLocal1);
    Object_140B12840_1 tLocal2;
    Object_140B12840_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)288, sub_0000000140B12490(pLocal3, *(void**)sub_0000000140B13220(&pLocal4, &tLocal1)));
    sub_0000000140B133A0(pArg1, &tLocal1);
    sub_0000000140947F50(&tLocal1);
    return pArg1;
    Object_140B12840_2 tLocal5;
    sub_0000000140945EC0(&tLocal5);
    sub_0000000140B141E0(&tLocal5, sub_0000000140B14510(&tLocal1));
    Object_140B12840_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140B12EA0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140B12FC0(&tLocal1);
    void* pLocal15 = sub_0000000140B12F60(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140B13090)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140B133A0(pArg1, &tLocal5);
    sub_0000000140947F50(&tLocal5);
    sub_0000000140947F50(&tLocal1);
    return pArg1;
}

// 0x0000000140B12B70
void sub_0000000140B12B70(Object_140B12B70* pArg1, Object_140B12B70* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(288, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 288);
    }
}

// 0x0000000140B12D40
void sub_0000000140B12D40(Object_140B12D40* pArg1, Object_140B12D40* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140B12D70
void* sub_0000000140B12D70(void* pArg1, void* pArg2, Object_140B12D70* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B12540(&pArg1, &pArg2); ++pArg3, sub_0000000140B135D0(&pArg1))
    {
        *pArg3 = *(Object_140B12D70*)sub_0000000140B135A0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140B12E00
void* sub_0000000140B12E00(Object_140B12E00_1* pArg1, void* pArg2, Object_140B12E00* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140B12E00*)(&pArg3->n06), pArg1 = (Object_140B12E00_1*)(&pArg1->n06))
    {
        *(Object_140B12E00_2*)pArg3 = *(Object_140B12E00_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140B13010
void* sub_0000000140B13010(Object_140B13010* pArg1, Object_140B13010* pArg2, Object_140B13010_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 288);
    return &pArg3[nLocal1];
}

// 0x0000000140B13090
void* sub_0000000140B13090(void** pArg1, Object_140B13660* pArg2, Object_140B13660* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B135C0(&pArg4), ++pArg2)
    {
        Object_140B13660 tLocal1;
        void* pLocal2 = sub_0000000140B13660(&pArg5, &tLocal1, pArg2);
        sub_0000000140B13460(sub_0000000140B13590(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140B13660
void* sub_0000000140B13660(void* pArg1, Object_140B13660* pArg2, Object_140B13660* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140B13A40
void sub_0000000140B13A40(Array_140B13A40* pThis, Array_140B13A40* pOther)
{
    if (sub_0000000140B125A0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140B13370(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140B13370(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B12BE0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140B13D10(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140B13D60
void sub_0000000140B13D60(Object_140B13D60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B12E00((Object_140B12E00_1*)(pArg1->p00), (Object_140B13D60_1*)pArg1->p00 + (pArg1->n08), (Object_140B12E00*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F0F0(pArg1->p00, (Object_140B13D60_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FBF0(pArg1);
}

// 0x0000000140B13E00
void sub_0000000140B13E00(void* pArg1, void* pArg2)
{
    Object_140B13E00_1* pLocal1 = (Object_140B13E00_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x120), 16);
}

// 0x0000000140B13F20
void* sub_0000000140B13F20(Object_140B13F20_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140B13F50
void* sub_0000000140B13F50(Object_140B13F50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140B13F50* pLocal3 = (Object_140B13F50*)sub_0000000140B13010((Object_140B13010*)pLocal2, (Object_140B13010*)(&pArg1->p00[pArg1->n08]), (Object_140B13010_1*)pLocal1);
    unsigned char nLocal4;
    sub_000000014093F0F0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140B14050
void* sub_0000000140B14050(void* pArg1)
{
    return (void*)0x71C71C71C71C71;
}

// 0x0000000140B14070
void sub_0000000140B14070(Object_140B14070* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140B12D40*)sub_0000000140B12E80(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140B141E0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140B12D40* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140B12D40* pLocal5 = (Object_140B12D40*)sub_0000000140B12FE0(&pArg1->p00[nLocal1]);
        sub_0000000140B12D40(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140B12D40* pLocal8 = (Object_140B12D40*)sub_0000000140B12FE0(pArg2);
        sub_0000000140B12D40(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140B13EA0, 0x0000000140B142A0
