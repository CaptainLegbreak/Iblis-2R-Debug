// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct Object_140A39E00;
struct Object_140A39E00_1;
struct Object_140A39E00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A39E00_1
{
    unsigned short n00;                 // 0x00
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A39E00
unsigned short COLLISION_GetNearbyMaskedCell(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned short nLocal1 = 39;
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nArg2, nArg3);
    if (pArg1)
    {
        Object_140A39E00* pLocal2 = (Object_140A39E00*)sub_000000014090D900(pArg1);
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
        D2_ASSERT_TEXT(pLocal2 && pLocal2->p20, "ptCol && ptCol->pwMap");
        if (pLocal2 && pLocal2->p20)
        {
            int nLocal3 = nArg3 - pLocal2->n04;
            int nLocal4 = nArg2 - pLocal2->n00;
            Object_140A39E00_1* pLocal5 = (Object_140A39E00_1*)((short*)((short*)pLocal2->p20 + (nLocal3 * pLocal2->n08)) + nLocal4);
            nLocal1 = pLocal5->n00;
        }
    }
    return (unsigned short)(nLocal1 & *(unsigned short*)&nArg4);
}
