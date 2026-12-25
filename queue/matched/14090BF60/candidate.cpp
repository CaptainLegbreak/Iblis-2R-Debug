// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2CoordStrc;
struct ROOM;
struct Object_14090BF60;
struct Object_14090BF60_1;
struct Object_14090BF60_2;
struct Object_14090BF60
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_14090BF60_1
{
    int n00;                            // 0x00
};
struct Object_14090BF60_2
{
    int n00;                            // 0x00
};

void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140B398B0(unsigned char, void*, int, int, int*, int*);   // 0x0000000140B398B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// one object in the frame
struct Group_14090BF60_5
{
    int nLocal5;
    int nLocal6;
};

// 0x000000014090BF60
ROOM* sub_000000014090BF60(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, Object_14090BF60_1* pArg5, Object_14090BF60_2* pArg6, int nArg7)
{
    Object_14090BF60* pLocal1 = (Object_14090BF60*)pArg2;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 572), 0);
    int nLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4 = sub_0000000140B398B0(nArg1, pLocal1->p70, nArg3, nArg4, &nLocal2, &nLocal3);
    if (pLocal4)
    {
        sub_00000001409D1630(&nLocal2, &nLocal3);
        Group_14090BF60_5 tGroup5;
        tGroup5.nLocal5 = nLocal2 + 3;
        tGroup5.nLocal6 = nLocal3 + 3;
        void* hRoomTest = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal4, (D2CoordStrc*)(&tGroup5.nLocal5), nArg7, 0x1C09, 0);
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
        D2_ASSERT_TEXT_MESSAGE(hRoomTest, "hRoomTest", "Unable to find spawn location for act start");
        pArg5->n00 = tGroup5.nLocal5;
        pArg6->n00 = tGroup5.nLocal6;
        return COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal4, pArg5->n00, pArg6->n00);
    }
    return 0;
}
