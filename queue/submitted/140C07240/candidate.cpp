// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2GameStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C07240;
struct ROOM;
struct Object_140C07240
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ItemsTxt
{
    char _unk0x00[0xE4];
    int nE4;                                // 0xE4
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    short wVersion;                     // 0x128
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned int UnitGetTickCount(UNIT*);   // 0x00000001409F5430
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000140C08D80(void*, void*, int, int, int);   // 0x0000000140C08D80
// iblis: differs the types here are placeholders, and the code is the same
int ITEMS_GetItemLevelForNewItem(UNIT*, int);   // 0x0000000140C09330
int ITEMS_SelectRandomDropItemId(void*, void*, int, int, int, int);   // 0x0000000140C0CCF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C07240
void* sub_0000000140C07240(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int* pArg4, void* pArg5, int nArg6, int nArg7)
{
#line 2882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    int nLocal2 = 0;
    if (pArg2 && UnitGetType(pArg2) == 1)
        nLocal2 = 1;
    *pArg4 = ITEMS_GetItemLevelForNewItem(pArg2, 0);
    unsigned int nLocal3 = UnitGetTickCount(pArg2);
    int nLocal4;
    if (nLocal3 == 0)
    {
        nLocal4 = ITEMS_SelectRandomDropItemId(ptGame, pLocal1, *pArg4, nArg6, nArg7, nLocal2);
        if (nArg3 == 4)
        {
            int nLocal5 = 0;
            D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(ptGame->gameVersion, nLocal4);
            while (!pLocal6 || !(pLocal6->nE4 & 1))
            {
                if (nLocal5 > 10)
                    nLocal4 = sub_0000000140C08D80(ptGame, pLocal1, *pArg4, nArg6, nArg7);
                else
                    nLocal4 = ITEMS_SelectRandomDropItemId(ptGame, pLocal1, *pArg4, nArg6, nArg7, nLocal2);
                pLocal6 = DataTables_GetItemsTxt(ptGame->gameVersion, nLocal4);
                ++nLocal5;
            }
        }
    }
    else
    {
        nLocal4 = sub_000000014095E120(ptGame->gameVersion, nLocal3);
#line 2921 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(nLocal4 != -1, "nItemIndex != -1");
    }
    void* pLocal7;
    UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal7));
    D2CoordStrc tLocal8;
    UNIT* pLocal9 = GameGetActiveRoom(ptGame, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal7), &tLocal8, 1);
    if (pLocal9)
    {
        Object_140C07240 tLocal10;
        memset(&tLocal10, 0, 200);
        tLocal10.p00 = pArg2;
        tLocal10.p08 = nullptr;
        tLocal10.p10 = ptGame;
        tLocal10.n3A = ptGame->wVersion;
        tLocal10.n20 = nLocal4;
        tLocal10.n24 = 3;
        tLocal10.n28 = tLocal8.nX;
        tLocal10.n2C = tLocal8.nY;
        tLocal10.p30 = pLocal9;
        tLocal10.n38 = 1;
        tLocal10.n40 = nArg3;
        tLocal10.n18 = *pArg4;
        void* pLocal11 = GAME_CreateItemEx(ptGame, &tLocal10, 0);
        if (pArg5)
            memcpy(pArg5, (const void*)(&tLocal10), 200);
        return pLocal11;
    }
    return nullptr;
}
