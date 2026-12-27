// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct Object_14090BF60_1;
struct Object_14090BF60_2;
struct ROOM;
struct UNIT;
struct Object_140E870F0;
struct D2GameStrc;
struct Object_140E870F0_2;
struct Object_140E870F0_3;
struct Object_140E870F0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140E870F0_2
{
    void* p00;                          // 0x00
};
struct Object_140E870F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, Object_14090BF60_1*, Object_14090BF60_2*, int);   // 0x000000014090BF60
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
void ObjectSetFlag(UNIT*, unsigned char);   // 0x00000001409FCA10
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360

// 0x0000000140E870F0
int sub_0000000140E870F0(Object_140E870F0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        return 0;
    }
#line 3058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(!UnitGetType((UNIT*)pArg1->p10), "UnitGetType(pObjectParam->hPlayer) == UNIT_PLAYER");
#line 3060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(sub_00000001409A5C40(pArg1->p00->gameVersion, 73) < (int)(long long)DataTablesGetNumActs(pArg1->p00->gameVersion), "DrlgGetActNum(pObjectParam->ptGame->gameVersion, LEVEL_ID_ACT2_DURIELS_LAIR) < DataTablesGetNumActs(pObjectParam->ptGame->gameVersion)");
    Object_140E870F0_3 tLocal7 = {};
    int nLocal1 = GetCachedSizeX((UNIT*)pArg1->p10);
    void* pLocal2 = &pArg1->p00->n190;
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_00000001409A5C40(pArg1->p00->gameVersion, 73);
    void* pLocal4 = ((Object_140E870F0_2*)((Class_140BA3D00*)pLocal2)->operator[](pLocal3))->p00;
    unsigned char nLocal5 = pArg1->p00->gameVersion;
    void* targetRoom = sub_000000014090BF60(nLocal5, pLocal4, 73, 0, (Object_14090BF60_1*)(&tLocal7), (Object_14090BF60_2*)(&tLocal7.n04), nLocal1);
#line 3066 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(targetRoom, "targetRoom");
    targetRoom = COLLISION_FindFreeSpotWithStep((ROOM*)targetRoom, (D2CoordStrc*)(&tLocal7), GetCachedSizeX((UNIT*)pArg1->p10), 0x1C09, 0);
    if (!targetRoom)
    {
        return 0;
    }
    unsigned char nLocal8 = (unsigned char)(ObjectGetFlag((UNIT*)pArg1->p08) | 1 | 4);
    void* pLocal9 = pArg1->p08;
    ObjectSetFlag((UNIT*)pLocal9, nLocal8);
    int warped = PlayerTrackMovement_ValidateMove(pArg1->p00, pArg1->p10, targetRoom, tLocal7.n00, tLocal7.n04, 0, 0);
    if (false)
    {
        sub_0000000140DFE360(&warped);
    }
#line 3075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(warped, "warped");
    return 1;
}
