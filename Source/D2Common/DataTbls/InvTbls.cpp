// Source/D2Common/DataTbls/InvTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 19 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A5F0C0(&site, message); }() && (__debugbreak(), 0))))

struct Array_140B0FD90;
struct BinField;
struct D2AssertSite;
struct Element_140B0FD90;
struct Object_140B0CF10;
struct Object_140B0CF10_1;
struct Object_140B0E130;
struct Object_140B0EB90;
struct Object_140B0EB90_1;
struct Object_140B0EB90_2;
struct Object_140B0EB90_3;
struct Object_140B0EEC0;
struct Object_140B0F090;
struct Object_140B0F0C0;
struct Object_140B0F150;
struct Object_140B0F150_1;
struct Object_140B0F150_2;
struct Object_140B0F360;
struct Object_140B0F360_1;
struct Object_140B0F920;
struct Object_140B0FA50;
struct Object_140B100B0;
struct Object_140B100B0_1;
struct Object_140B10150;
struct Object_140B10150_1;
struct Object_140B10270;
struct Object_140B10270_1;
struct Object_140B102A0;
struct Object_140B102A0_1;
struct Object_140B103C0;


struct Array_140B0FD90
{
    Element_140B0FD90* pData;                   // 0x00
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
struct Element_140B0FD90
{
    char aData[0xF0];
};
struct Object_140B0CF10
{
    char _unk0x00[0x1588];
    unsigned char n1588;                // 0x1588
};
struct Object_140B0CF10_1
{
    void* _unk0x00[4];
};
struct Object_140B0E130
{
    char _unk0x00[0x1588];
    unsigned char n1588;                    // 0x1588
};
struct Object_140B0EB90
{
    void* _unk0x00[3];
};
struct Object_140B0EB90_1
{
    void* _unk0x00[6];
};
struct Object_140B0EB90_2
{
    void* _unk0x00[3];
};
struct Object_140B0EB90_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140B0EEC0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_140B0F090
{
    char _unk0x00[0xF0];
};
struct Object_140B0F0C0
{
    char _unk0x00[0xF0];
};
struct Object_140B0F150
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_140B0F150_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_140B0F150_2
{
    void* _unk0x00[30];
};
struct Object_140B0F360
{
    char _unk0x00[0xF0];
};
struct Object_140B0F360_1
{
    char _unk0x00[0xF0];
};
struct Object_140B0F920
{
    char _unk0x00[0xF0];
};
struct Object_140B0FA50
{
    char _unk0x00[0xF0];
};
struct Object_140B100B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B100B0_1
{
    void* _unk0x00[30];
};
struct Object_140B10150
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B10150_1
{
    Object_140B10150* p00;              // 0x00
};
struct Object_140B10270
{
    char _unk0x00[0xF0];
};
struct Object_140B10270_1
{
    Object_140B10270* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140B102A0
{
    char _unk0x00[0xF0];
};
struct Object_140B102A0_1
{
    Object_140B102A0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140B103C0
{
    Object_140B0F090* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};






// 0x0000000140B0CF10
void sub_0000000140B0CF10(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"invLeft", 2, 0, 0, nullptr},
        {"invRight", 2, 0, 4, nullptr},
        {"invTop", 2, 0, 8, nullptr},
        {"invBottom", 2, 0, 12, nullptr},
        {"gridX", 4, 0, 16, nullptr},
        {"gridY", 4, 0, 17, nullptr},
        {"gridLeft", 2, 0, 20, nullptr},
        {"gridRight", 2, 0, 24, nullptr},
        {"gridTop", 2, 0, 28, nullptr},
        {"gridBottom", 2, 0, 32, nullptr},
        {"gridBoxWidth", 4, 0, 36, nullptr},
        {"gridBoxHeight", 4, 0, 37, nullptr},
        {"rArmLeft", 2, 0, 40, nullptr},
        {"rArmRight", 2, 0, 44, nullptr},
        {"rArmTop", 2, 0, 48, nullptr},
        {"rArmBottom", 2, 0, 52, nullptr},
        {"rArmWidth", 4, 0, 56, nullptr},
        {"rArmHeight", 4, 0, 57, nullptr},
        {"torsoLeft", 2, 0, 60, nullptr},
        {"torsoRight", 2, 0, 64, nullptr},
        {"torsoTop", 2, 0, 68, nullptr},
        {"torsoBottom", 2, 0, 72, nullptr},
        {"torsoWidth", 4, 0, 76, nullptr},
        {"torsoHeight", 4, 0, 77, nullptr},
        {"lArmLeft", 2, 0, 80, nullptr},
        {"lArmRight", 2, 0, 84, nullptr},
        {"lArmTop", 2, 0, 88, nullptr},
        {"lArmBottom", 2, 0, 92, nullptr},
        {"lArmWidth", 4, 0, 96, nullptr},
        {"lArmHeight", 4, 0, 97, nullptr},
        {"headLeft", 2, 0, 100, nullptr},
        {"headRight", 2, 0, 104, nullptr},
        {"headTop", 2, 0, 108, nullptr},
        {"headBottom", 2, 0, 112, nullptr},
        {"headWidth", 4, 0, 116, nullptr},
        {"headHeight", 4, 0, 117, nullptr},
        {"neckLeft", 2, 0, 120, nullptr},
        {"neckRight", 2, 0, 124, nullptr},
        {"neckTop", 2, 0, 128, nullptr},
        {"neckBottom", 2, 0, 132, nullptr},
        {"neckWidth", 4, 0, 136, nullptr},
        {"neckHeight", 4, 0, 137, nullptr},
        {"rHandLeft", 2, 0, 140, nullptr},
        {"rHandRight", 2, 0, 144, nullptr},
        {"rHandTop", 2, 0, 148, nullptr},
        {"rHandBottom", 2, 0, 152, nullptr},
        {"rHandWidth", 4, 0, 156, nullptr},
        {"rHandHeight", 4, 0, 157, nullptr},
        {"lHandLeft", 2, 0, 160, nullptr},
        {"lHandRight", 2, 0, 164, nullptr},
        {"lHandTop", 2, 0, 168, nullptr},
        {"lHandBottom", 2, 0, 172, nullptr},
        {"lHandWidth", 4, 0, 176, nullptr},
        {"lHandHeight", 4, 0, 177, nullptr},
        {"beltLeft", 2, 0, 180, nullptr},
        {"beltRight", 2, 0, 184, nullptr},
        {"beltTop", 2, 0, 188, nullptr},
        {"beltBottom", 2, 0, 192, nullptr},
        {"beltWidth", 4, 0, 196, nullptr},
        {"beltHeight", 4, 0, 197, nullptr},
        {"feetLeft", 2, 0, 200, nullptr},
        {"feetRight", 2, 0, 204, nullptr},
        {"feetTop", 2, 0, 208, nullptr},
        {"feetBottom", 2, 0, 212, nullptr},
        {"feetWidth", 4, 0, 216, nullptr},
        {"feetHeight", 4, 0, 217, nullptr},
        {"glovesLeft", 2, 0, 220, nullptr},
        {"glovesRight", 2, 0, 224, nullptr},
        {"glovesTop", 2, 0, 228, nullptr},
        {"glovesBottom", 2, 0, 232, nullptr},
        {"glovesWidth", 4, 0, 236, nullptr},
        {"glovesHeight", 4, 0, 237, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B0CF10* pLocal1 = (Object_140B0CF10*)DataTablesGetInstance(nArg1);
    Object_140B0CF10_1 tLocal2;
    sub_0000000140B0F810(&pLocal1->n1588, sub_0000000140B0EB20(&tLocal2, nArg1, (void*)"inventory", aLocal3));
    sub_0000000140948030(&tLocal2);
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\InvTbls.cpp"
    D2_ASSERT_TEXT_MESSAGE(((void*)((D2DataTablesStrc*)pLocal1)->inventoryInitStats.size()) == (void*)30, "dataTable->inventoryInitStats.size() == NUM_INVENTORY_PAGE_STATS * NUM_GAME_RESOLUTIONS", "Mismatched Inventory.txt data and inventory code, there should be 2 rows of inventory stats per inventory page");
}

// 0x0000000140B0E130
void sub_0000000140B0E130(unsigned char nArg1)
{
    Object_140B0E130* pLocal1 = (Object_140B0E130*)DataTablesGetInstance(nArg1);
    sub_0000000140B101F0(&pLocal1->n1588);
    sub_0000000140B10720(&pLocal1->n1588);
}

// 0x0000000140B0E900
long long sub_0000000140B0E900(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140B101B0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140B101B0(pArg2)) / 240;
}

// 0x0000000140B0EB90
void* sub_0000000140B0EB90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140B0EB90 tLocal1;
    sub_0000000140946010(&tLocal1);
    Object_140B0EB90_1 tLocal2;
    Object_140B0EB90_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)240, sub_0000000140B0E7E0(pLocal3, *(void**)sub_0000000140B0F5A0(&pLocal4, &tLocal1)));
    sub_0000000140B0F6F0(pArg1, &tLocal1);
    sub_0000000140948030(&tLocal1);
    return pArg1;
    Object_140B0EB90_2 tLocal5;
    sub_0000000140946010(&tLocal5);
    sub_0000000140B10530(&tLocal5, sub_0000000140B10860(&tLocal1));
    Object_140B0EB90_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140B0F1F0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140B0F310(&tLocal1);
    void* pLocal15 = sub_0000000140B0F2B0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140B0F3E0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140B0F6F0(pArg1, &tLocal5);
    sub_0000000140948030(&tLocal5);
    sub_0000000140948030(&tLocal1);
    return pArg1;
}

// 0x0000000140B0EEC0
void sub_0000000140B0EEC0(Object_140B0EEC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B0EEC0*)(&pArg1->nF0))
    {
        void* pLocal1 = operator new(240, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 240);
    }
}

// 0x0000000140B0F090
void sub_0000000140B0F090(Object_140B0F090* pArg1, Object_140B0F090* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140B0F0C0
void* sub_0000000140B0F0C0(void* pArg1, void* pArg2, Object_140B0F0C0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B0E890(&pArg1, &pArg2); ++pArg3, sub_0000000140B0F920((Object_140B0F920**)(&pArg1)))
    {
        *pArg3 = *(Object_140B0F0C0*)sub_0000000140B0F8F0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140B0F150
void* sub_0000000140B0F150(Object_140B0F150_1* pArg1, void* pArg2, Object_140B0F150* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140B0F150*)(&pArg3->nF0), pArg1 = (Object_140B0F150_1*)(&pArg1->nF0))
    {
        *(Object_140B0F150_2*)pArg3 = *(Object_140B0F150_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140B0F360
void* sub_0000000140B0F360(Object_140B0F360* pArg1, Object_140B0F360* pArg2, Object_140B0F360_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 240);
    return &pArg3[nLocal1];
}

// 0x0000000140B0F3E0
void* sub_0000000140B0F3E0(void** pArg1, Object_140B0FA50* pArg2, Object_140B0FA50* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B0F910(&pArg4), ++pArg2)
    {
        Object_140B0FA50 tLocal1;
        void* pLocal2 = sub_0000000140B0FA50(&pArg5, &tLocal1, pArg2);
        sub_0000000140B0F7B0(sub_0000000140B0F8E0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140B0F920
void* sub_0000000140B0F920(Object_140B0F920** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140B0FA50
void* sub_0000000140B0FA50(void* pArg1, Object_140B0FA50* pArg2, Object_140B0FA50* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140B0FD90
void sub_0000000140B0FD90(Array_140B0FD90* pThis, Array_140B0FD90* pOther)
{
    if (sub_0000000140B0E8F0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140B0F6C0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140B0F6C0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B0EF30(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140B10060(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140B100B0
void sub_0000000140B100B0(Object_140B100B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B0F150((Object_140B0F150_1*)(pArg1->p00), (Object_140B100B0_1*)pArg1->p00 + (pArg1->n08), (Object_140B0F150*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F1D0(pArg1->p00, (Object_140B100B0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FE90(pArg1);
}

// 0x0000000140B10150
void sub_0000000140B10150(void* pArg1, void* pArg2)
{
    Object_140B10150_1* pLocal1 = (Object_140B10150_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0xF0), 16);
}

// 0x0000000140B10270
void* sub_0000000140B10270(Object_140B10270_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140B102A0
void* sub_0000000140B102A0(Object_140B102A0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140B102A0* pLocal3 = (Object_140B102A0*)sub_0000000140B0F360((Object_140B0F360*)pLocal2, (Object_140B0F360*)(&pArg1->p00[pArg1->n08]), (Object_140B0F360_1*)pLocal1);
    unsigned char nLocal4;
    sub_000000014093F1D0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140B103A0
void* sub_0000000140B103A0(void* pArg1)
{
    return (void*)0x88888888888888;
}

// 0x0000000140B103C0
void sub_0000000140B103C0(Object_140B103C0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140B0F090*)sub_0000000140B0F1D0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140B10530(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140B0F090* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140B0F090* pLocal5 = (Object_140B0F090*)sub_0000000140B0F330(&pArg1->p00[nLocal1]);
        sub_0000000140B0F090(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140B0F090* pLocal8 = (Object_140B0F090*)sub_0000000140B0F330(pArg2);
        sub_0000000140B0F090(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140B0F870, 0x0000000140B101F0, 0x0000000140B105F0
