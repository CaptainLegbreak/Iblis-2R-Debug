// Source/D2Common/DataTbls/OverlayTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 22 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include "D2Common/CmnAccess.h"
#include "D2Common/DataTblsPrivate.h"


struct Array_140B2E0A0;
struct BinField;
struct D2ItemTypesTxt;
struct Element_140B2E0A0;
struct Object_140B2BEA0;
struct Object_140B2BEA0_1;
struct Object_140B2C620;
struct Object_140B2C670;
struct Object_140B2C710;
struct Object_140B2CFF0;
struct Object_140B2CFF0_1;
struct Object_140B2CFF0_2;
struct Object_140B2CFF0_3;
struct Object_140B2D320;
struct Object_140B2D4F0;
struct Object_140B2D520;
struct Object_140B2D520_1;
struct Object_140B2D5B0;
struct Object_140B2D5B0_1;
struct Object_140B2D5B0_2;
struct Object_140B2D7C0;
struct Object_140B2DDA0;
struct Object_140B2E3C0;
struct Object_140B2E3C0_1;
struct Object_140B2E460;
struct Object_140B2E460_1;
struct Object_140B2E580;
struct Object_140B2E580_1;
struct Object_140B2E5B0;
struct Object_140B2E5B0_1;
struct Object_140B2E6D0;


struct Array_140B2E0A0
{
    Element_140B2E0A0* pData;                   // 0x00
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
struct D2ItemTypesTxt
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x2F];
    unsigned char nD4;                      // 0xD4
};
struct Element_140B2E0A0
{
    char aData[0xE0];
};
struct Object_140B2BEA0
{
    char _unk0x00[0x4F8];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xD27];
    void* p1220;                        // 0x1220
    unsigned char n1228;                // 0x1228
};
struct Object_140B2BEA0_1
{
    void* _unk0x00[3];
};
struct Object_140B2C620
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_140B2C670
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};
struct Object_140B2C710
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    char _unk0xD0[0x5];
    unsigned char nD5;                      // 0xD5
    unsigned char nD6;                      // 0xD6
    unsigned char nD7;                      // 0xD7
};
struct Object_140B2CFF0
{
    void* _unk0x00[3];
};
struct Object_140B2CFF0_1
{
    void* _unk0x00[6];
};
struct Object_140B2CFF0_2
{
    void* _unk0x00[3];
};
struct Object_140B2CFF0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140B2D320
{
    char _unk0x00[0xE0];
};
struct Object_140B2D4F0
{
    char _unk0x00[0xE0];
};
struct Object_140B2D520
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};
struct Object_140B2D520_1
{
    void* _unk0x00[28];
};
struct Object_140B2D5B0
{
    char _unk0x00[0xE0];
    unsigned char n06;                  // 0x06
};
struct Object_140B2D5B0_1
{
    char _unk0x00[0xE0];
    unsigned char n06;                  // 0x06
};
struct Object_140B2D5B0_2
{
    char _unk0x00[0xE0];
};
struct Object_140B2D7C0
{
    void* _unk0x00[28];
};
struct Object_140B2DDA0
{
    char _unk0x00[0xE0];
};
struct Object_140B2E3C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B2E3C0_1
{
    void* _unk0x00[28];
};
struct Object_140B2E460
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B2E460_1
{
    Object_140B2E460* p00;              // 0x00
};
struct Object_140B2E580
{
    char _unk0x00[0xE0];
};
struct Object_140B2E580_1
{
    Object_140B2E580* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140B2E5B0
{
    char _unk0x00[0xE0];
};
struct Object_140B2E5B0_1
{
    Object_140B2E5B0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140B2E6D0
{
    Object_140B2D4F0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct sub_0000000140B2E500_Vector
{
    void sub_0000000140B2E500();   // 0x0000000140B2E500
    void* _unk0x00[1];
};





extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B2BEA0
void sub_0000000140B2BEA0(unsigned char nArg1)
{
    Object_140B2BEA0* pLocal1 = (Object_140B2BEA0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"overlay", 19, 47, 0, &pLocal1->p1220},
        {"Filename", 1, 64, 50, nullptr},
        {"version", 3, 0, 114, nullptr},
        {"Character", 1, 47, 116, nullptr},
        {"PreDraw", 4, 0, 164, nullptr},
        {"1ofN", 2, 0, 168, nullptr},
        {"Xoffset", 2, 0, 172, nullptr},
        {"Yoffset", 2, 0, 176, nullptr},
        {"Height1", 2, 0, 180, nullptr},
        {"Height2", 2, 0, 184, nullptr},
        {"Height3", 2, 0, 188, nullptr},
        {"Height4", 2, 0, 192, nullptr},
        {"AnimRate", 2, 0, 196, nullptr},
        {"LoopWaitTime", 2, 0, 208, nullptr},
        {"Trans", 4, 0, 212, nullptr},
        {"InitRadius", 2, 0, 200, nullptr},
        {"Radius", 2, 0, 204, nullptr},
        {"Red", 4, 0, 213, nullptr},
        {"Green", 4, 0, 214, nullptr},
        {"Blue", 4, 0, 215, nullptr},
        {"NumDirections", 4, 0, 216, nullptr},
        {"LocalBlood", 4, 0, 217, nullptr},
        {"WeaponStateFlags", 4, 0, 218, nullptr},
        {"WeaponStateGroup", 4, 0, 219, nullptr},
        {"StartSound", 22, 0, 220, &pLocal1->n4F8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1220 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\OverlayTbls.cpp", 50);
    Object_140B2BEA0_1 tLocal2;
    sub_0000000140B2DC30(&pLocal1->n1228, sub_0000000140B2CF80(&tLocal2, nArg1, (void*)"Overlay", aLocal3));
    sub_0000000140947E50(&tLocal2);
}

// 0x0000000140B2C570
void sub_0000000140B2C570(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->p1220);
    ((sub_0000000140B2E500_Vector*)((unsigned char*)&pLocal1->overlayStats))->sub_0000000140B2E500();
    sub_0000000140B2EA30((unsigned char*)&pLocal1->overlayStats);
}

// 0x0000000140B2C5D0
int sub_0000000140B2C5D0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2ItemTypesTxt* pItemTypesTxtRecord = ((D2ItemTypesTxt*)sub_00000001403A86A0(nDataFlag, nItemType));
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->nA4;
}

// 0x0000000140B2C620
int sub_0000000140B2C620(unsigned char nArg1, int nArg2)
{
    Object_140B2C620* pLocal1 = (Object_140B2C620*)((void*)sub_00000001403A86A0(nArg1, nArg2));
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->nAC;
}

// 0x0000000140B2C670
int sub_0000000140B2C670(unsigned char nArg1, int nArg2)
{
    Object_140B2C670* pLocal1 = (Object_140B2C670*)((void*)sub_00000001403A86A0(nArg1, nArg2));
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->nB0;
}

// 0x0000000140B2C6C0
int sub_0000000140B2C6C0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2ItemTypesTxt* pItemTypesTxtRecord = ((D2ItemTypesTxt*)sub_00000001403A86A0(nDataFlag, nItemType));
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->nD4;
}

// 0x0000000140B2C710
int sub_0000000140B2C710(unsigned char nArg1, int nArg2, int* pArg3, int* pArg4, unsigned char* pArg5, unsigned char* pArg6, unsigned char* pArg7)
{
    Object_140B2C710* pLocal1 = (Object_140B2C710*)((void*)sub_00000001403A86A0(nArg1, nArg2));
    if (!pLocal1)
    {
        *pArg3 = 0;
        *pArg4 = 0;
        *pArg5 = 0;
        *pArg6 = 0;
        *pArg7 = 0;
        return 0;
    }
    *pArg3 = pLocal1->nC8;
    *pArg4 = pLocal1->nCC;
    *pArg5 = pLocal1->nD5;
    *pArg6 = pLocal1->nD6;
    *pArg7 = pLocal1->nD7;
    return *pArg4 == 0 && *pArg4 == *pArg3 ? 0 : 1;
}

// 0x0000000140B2CFF0
void* sub_0000000140B2CFF0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140B2CFF0 tLocal1;
    sub_0000000140945B60(&tLocal1);
    Object_140B2CFF0_1 tLocal2;
    Object_140B2CFF0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)224, sub_0000000140B2CC40(pLocal3, *(void**)sub_0000000140B2DA00(&pLocal4, &tLocal1)));
    sub_0000000140B2DB10(pArg1, &tLocal1);
    sub_0000000140947E50(&tLocal1);
    return pArg1;
    Object_140B2CFF0_2 tLocal5;
    sub_0000000140945B60(&tLocal5);
    sub_0000000140B2E840(&tLocal5, sub_00000001403A9690(&tLocal1));
    Object_140B2CFF0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140B2D650(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140B2D770(&tLocal1);
    void* pLocal15 = sub_0000000140B2D710(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140B2D840)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140B2DB10(pArg1, &tLocal5);
    sub_0000000140947E50(&tLocal5);
    sub_0000000140947E50(&tLocal1);
    return pArg1;
}

// 0x0000000140B2D320
void sub_0000000140B2D320(Object_140B2D320* pArg1, Object_140B2D320* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(224, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 224);
    }
}

// 0x0000000140B2D4F0
void sub_0000000140B2D4F0(Object_140B2D4F0* pArg1, Object_140B2D4F0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140B2D520
void* sub_0000000140B2D520(void* pArg1, void* pArg2, Object_140B2D520* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B2CCF0(&pArg1, &pArg2); pArg3 = (Object_140B2D520*)(&pArg3->nE0), sub_0000000140B2DCD0(&pArg1))
    {
        *(Object_140B2D520_1*)pArg3 = *(Object_140B2D520_1*)sub_0000000140B2DCA0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140B2D5B0
void* sub_0000000140B2D5B0(Object_140B2D5B0_1* pArg1, void* pArg2, Object_140B2D5B0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140B2D5B0*)(&pArg3->n06), pArg1 = (Object_140B2D5B0_1*)(&pArg1->n06))
    {
        *(Object_140B2D5B0_2*)pArg3 = *(Object_140B2D5B0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140B2D7C0
void* sub_0000000140B2D7C0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 224;
    memcpy(pArg3, pArg1, nLocal1 * 224);
    return &((Object_140B2D7C0*)pArg3)[nLocal1];
}

// 0x0000000140B2D840
void* sub_0000000140B2D840(void** pArg1, Object_140B2DDA0* pArg2, Object_140B2DDA0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B2DCC0(&pArg4), ++pArg2)
    {
        Object_140B2DDA0 tLocal1;
        void* pLocal2 = sub_0000000140B2DDA0(&pArg5, &tLocal1, pArg2);
        sub_0000000140B2DBD0(sub_0000000140B2DC90(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140B2DDA0
void* sub_0000000140B2DDA0(void* pArg1, Object_140B2DDA0* pArg2, Object_140B2DDA0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140B2E0A0
void sub_0000000140B2E0A0(Array_140B2E0A0* pThis, Array_140B2E0A0* pOther)
{
    if (sub_0000000140B2CD50(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140B2DAE0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140B2DAE0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B2D390(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140B2E370(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140B2E3C0
void sub_0000000140B2E3C0(Object_140B2E3C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B2D5B0((Object_140B2D5B0_1*)(pArg1->p00), (Object_140B2E3C0_1*)pArg1->p00 + (pArg1->n08), (Object_140B2D5B0*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093EFF0(pArg1->p00, (Object_140B2E3C0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F8F0(pArg1);
}

// 0x0000000140B2E460
void sub_0000000140B2E460(void* pArg1, void* pArg2)
{
    Object_140B2E460_1* pLocal1 = (Object_140B2E460_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0xE0), 16);
}

// 0x0000000140B2E580
void* sub_0000000140B2E580(Object_140B2E580_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140B2E5B0
void* sub_0000000140B2E5B0(Object_140B2E5B0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140B2E5B0* pLocal3 = (Object_140B2E5B0*)sub_0000000140B2D7C0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093EFF0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140B2E6B0
void* sub_0000000140B2E6B0(void* pArg1)
{
    return (void*)0x92492492492492;
}

// 0x0000000140B2E6D0
void sub_0000000140B2E6D0(Object_140B2E6D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140B2D4F0*)sub_0000000140B2D630(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140B2E840(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140B2D4F0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140B2D4F0* pLocal5 = (Object_140B2D4F0*)sub_0000000140B2D790(&pArg1->p00[nLocal1]);
        sub_0000000140B2D4F0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140B2D4F0* pLocal8 = (Object_140B2D4F0*)sub_0000000140B2D790(pArg2);
        sub_0000000140B2D4F0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140B2E500, 0x0000000140B2E900
