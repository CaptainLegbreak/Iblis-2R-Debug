// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct Object_140A3A040;
struct Object_140A3A040_1;
struct Object_140A3A040
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140A3A040_1
{
    unsigned short n00;                 // 0x00
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A3A040
void sub_0000000140A3A040(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1, nArg2, nArg3);
    if (!pArg1)
    {
        return;
    }
    Object_140A3A040* pLocal1 = (Object_140A3A040*)sub_000000014090D900(pArg1);
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->p20, "ptCol && ptCol->pwMap");
    if (!pLocal1 || !pLocal1->p20)
    {
        return;
    }
    int nLocal2 = nArg3 - pLocal1->n04;
    int nLocal3 = nArg2 - pLocal1->n00;
    Object_140A3A040_1* pLocal4 = (Object_140A3A040_1*)((short*)((short*)pLocal1->p20 + (nLocal2 * pLocal1->n08)) + nLocal3);
    pLocal4->n00 |= *(unsigned short*)&nArg4;
}
