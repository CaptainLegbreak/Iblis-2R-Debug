// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MONSTER = 1,
};
struct D2GameStrc;
struct Object_140E03F50;
struct Object_140E03F50_1;
struct ROOM;
struct UNIT;
struct Object_140E03F50_1
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
    int _unk0x04;
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_140E03F50
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UnitSetClassEx(void*, int);   // 0x00000001409F3E90
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
void sub_0000000140E03160(void*, void*, void*, int, void*);   // 0x0000000140E03160
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E03880(D2GameStrc*, UNIT*);   // 0x0000000140E03880
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E03F50
int sub_0000000140E03F50(D2GameStrc* pArg1, UNIT* hUnit, int nArg3, int nArg4)
{
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return 0;
    Object_140E03F50* pLocal1 = (Object_140E03F50*)sub_00000001403A85A0(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(pLocal1->an3C[3] & gdwBitMasks[1], "(((BYTE*)(ptStats->pdwFlags))[(MONFLAG_ENABLED) >> 3] & gdwBitMasks[(MONFLAG_ENABLED)&7])");
    if (!(pLocal1->an3C[3] & gdwBitMasks[1]))
        return 0;
    ROOM* pLocal2 = UnitGetRoom(hUnit);
    int nLocal3 = UnitGetIdEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 850);
    Object_140E03F50_1 tLocal4;
    tLocal4.n00 = 0;
    tLocal4.p08 = nullptr;
    unsigned char nLocal5 = 0;
    if (sub_0000000140A80E70(hUnit, 0))
        tLocal4.n00 |= 256;
    if (MonsterUniqueTestFlag(hUnit, 16))
        tLocal4.n00 |= 512;
    sub_0000000140E03880(pArg1, hUnit);
    UnitSetClassEx(hUnit, nArg3);
    sub_0000000140E03160(pArg1, pLocal2, hUnit, nLocal3, &tLocal4);
    UNITS_ChangeAnimMode(hUnit, nArg4);
    return 1;
}
