// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct Object_140A65700;
struct Object_140A66650;
struct D2DynamicPathStrc;
struct ROOM;
struct Room_140263330;
struct UNIT;
struct Object_140A65700
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A66650
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    ROOM* p20;                              // 0x20
    char _unk0x28[0x20];
    int n48;                                // 0x48
    char _unk0x4C[0x10];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A382D0(ROOM*, int, int, Room_140263330*, int, int, int, int, int);   // 0x0000000140A382D0
void sub_0000000140A66650(Object_140A66650*, void*, void*);   // 0x0000000140A66650
void sub_0000000140A67B00(D2DynamicPathStrc*);   // 0x0000000140A67B00
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A65700
int sub_0000000140A65700(Object_140A66650* pArg1, UNIT* hUnit, Room_140263330* pArg3, int nArg4, int nArg5)
{
    Object_140A66650* pLocal1 = pArg1;
#line 1557 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
    BC_VERIFY(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (sub_0000000140A382D0(pLocal1->p20, (unsigned short)(pLocal1->n00 >> 16), (unsigned short)(pLocal1->n04 >> 16), pArg3, nArg4, nArg5, pLocal1->n5C, pLocal1->n60, pLocal1->n64))
        return 0;
    if ((void*)pLocal1->p20 != (void*)pArg3)
        pLocal1->n48 |= 1;
    Object_140A65700 tLocal2;
    tLocal2.n00 = ((nArg4 << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    tLocal2.n04 = ((nArg5 << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    sub_0000000140A66650(pLocal1, (void*)*(long long*)&tLocal2, pArg3);
    (void)(COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg3, nArg4, nArg5) || (_wassert((wchar_t const*)L"DungeonFindRoomGame(hRoomDest, nX, nY)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x62C), 0));
    sub_0000000140A67B00((D2DynamicPathStrc*)pLocal1);
    return 1;
}
