// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    TARGET_LISTNO_NULL = 11,
    TARGET_LISTNO_MAX_REGULAR = 8,
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct UNIT;
struct Object_140E7F4E0;
struct Object_140E7F4E0_1;
struct Object_140E7F4E0_1
{
    UNIT* hUnit;                            // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140E7F4E0_1* p10;                // 0x10
    Object_140E7F4E0_1* p18;                // 0x18
};
struct Object_140E7F4E0
{
    char _unk0x00[0x21E8];
    Object_140E7F4E0_1* ap21E8[1];          // 0x21E8
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5F90(UNIT*, int);   // 0x00000001409F5F90
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void* sub_0000000140E80730(void*);   // 0x0000000140E80730
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E7F4E0
void sub_0000000140E7F4E0(Object_140E7F4E0* ptGame, UNIT* hUnit, int nArg3, int nListNo)
{
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(UnitGetTargetListNo(hUnit) == TARGET_LISTNO_NULL);
    if (UnitGetTargetListNo(hUnit) != 11)
        return;
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(nListNo < TARGET_LISTNO_MAX_REGULAR);
    if (nListNo >= 8)
        return;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    Object_140E7F4E0_1* ptTargetHead = ptGame->ap21E8[nListNo];
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptTargetHead && ptTargetHead->hUnit);
    if (!ptTargetHead || !ptTargetHead->hUnit)
        return;
    Object_140E7F4E0_1* pLocal1 = (Object_140E7F4E0_1*)sub_0000000140E80730(sub_0000000141A00380());
    pLocal1->hUnit = hUnit;
    pLocal1->n08 = nArg3;
    pLocal1->p10 = ptTargetHead->p10;
    pLocal1->p18 = ptTargetHead;
    if (ptTargetHead->p10)
        ptTargetHead->p10->p18 = pLocal1;
    ptTargetHead->p10 = pLocal1;
    sub_00000001409F5F90((UNIT*)hUnit, nListNo);
}
