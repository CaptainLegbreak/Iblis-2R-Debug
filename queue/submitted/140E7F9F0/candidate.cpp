// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
    TARGET_LISTNO_MAX_REGULAR = 8,
};
struct UNIT;
struct Object_140E7F9F0;
struct Object_140E7F9F0_1;
struct Object_140E7F9F0_1
{
    UNIT* hUnit;                            // 0x00
    char _unk0x08[0x8];
    Object_140E7F9F0_1* p10;                // 0x10
};
struct Object_140E7F9F0
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5F90(UNIT*, int);   // 0x00000001409F5F90
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(void*);   // 0x00000001409F5FB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E806E0(void*, void*);   // 0x0000000140E806E0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E7F9F0
void sub_0000000140E7F9F0(Object_140E7F9F0* ptGame, UNIT* hUnit)
{
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    int nListNo = UnitGetTargetListNo(hUnit);
    if (nListNo == 11)
        return;
    Object_140E7F9F0_1** pLocal1 = (Object_140E7F9F0_1**)(&ptGame->ap21E8[nListNo]);
    Object_140E7F9F0_1* ptTargetHead = *pLocal1;
    if (ptTargetHead)
    {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
        D2_ASSERT(ptTargetHead->hUnit);
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
        D2_ASSERT(nListNo > TARGET_LISTNO_MAX_REGULAR || UnitGetType(ptTargetHead->hUnit) == UNIT_PLAYER);
    }
    while (ptTargetHead)
    {
        Object_140E7F9F0_1* pLocal2 = ptTargetHead->p10;
        UNIT* hTarget = ptTargetHead->hUnit;
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
        D2_ASSERT(hTarget);
        if (hTarget)
            sub_00000001409F5F90((UNIT*)hTarget, 11);
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140E806E0(pLocal3, ptTargetHead);
        ptTargetHead = pLocal2;
    }
    *pLocal1 = nullptr;
}
