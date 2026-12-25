// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct Object_140A38620;
struct Object_140A38620_1;
struct Object_140A38620_2;
struct Object_140A38620
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140A38620_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140A38620_2
{
    unsigned short n00;                 // 0x00
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
unsigned short sTestCross(void*, int, int, int);   // 0x0000000140A384A0
unsigned short COLLISION_GetNearbyMaskedCell(ROOM*, int, int, int);   // 0x0000000140A39E00
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A38620
int sub_0000000140A38620(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned short nLocal1 = *(unsigned short*)&nArg4;
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nArg2, nArg3);
    if (!pArg1)
    {
        return 1;
    }
    Object_140A38620* pLocal2 = (Object_140A38620*)sub_000000014090D900(pArg1);
#line 1037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pLocal2 && pLocal2->p20, "ptCol && ptCol->pwMap");
    if (!pLocal2 || !pLocal2->p20)
    {
        return 1;
    }
    int nLocal3 = 0;
    if (pLocal2->n00 >= nArg2)
    {
        ++nLocal3;
    }
    if (pLocal2->n04 >= nArg3)
    {
        nLocal3 += 2;
    }
    if (pLocal2->n00 + pLocal2->n08 <= nArg2 + 1)
    {
        nLocal3 += 4;
    }
    if (pLocal2->n04 + pLocal2->n0C <= nArg3 + 1)
    {
        nLocal3 += 8;
    }
    int nLocal4 = nArg2 - pLocal2->n00;
    int nLocal5 = nArg3 - pLocal2->n04;
    int nLocal6 = pLocal2->n08;
    Object_140A38620_1* pLocal7 = (Object_140A38620_1*)((short*)((short*)pLocal2->p20 + (nLocal5 * nLocal6)) + nLocal4);
    int nLocal8 = 1;
    switch (nLocal3)
    {
    case 0:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1;
        break;
    }
    case 1:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4);
        break;
    }
    case 2:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || pLocal7->n02 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4);
        break;
    }
    case 3:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || pLocal7->n02 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4);
        break;
    }
    case 4:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4);
        break;
    }
    case 6:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || ((unsigned short*)pLocal7)[nLocal6] & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 - 1, nArg4);
        break;
    }
    case 8:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    case 9:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || pLocal7->n02 & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 - 1, nArg3, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    case 12:
    {
        nLocal8 = pLocal7->n00 & nLocal1 || *(unsigned short*)((char*)pLocal7 + -2) & nLocal1 || ((Object_140A38620_2*)((char*)pLocal7 - ((long long)nLocal6 << 1)))->n00 & nLocal1 || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2 + 1, nArg3, nArg4) || COLLISION_GetNearbyMaskedCell((ROOM*)pArg1, nArg2, nArg3 + 1, nArg4);
        break;
    }
    default:
    {
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT_TEXT(false, "0");
        nLocal8 = 1;
    }
    }
    int nLocal9 = sTestCross(pArg1, nArg2, nArg3, nArg4) != 0;
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nLocal9 == nLocal8, "fTestCross == result");
    return nLocal8;
}
