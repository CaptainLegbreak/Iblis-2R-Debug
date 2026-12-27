// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct UNIT;
struct Object_140E7FC10;
struct Object_140E7FC10_1;
struct Object_140E7FC10_2;
struct Object_140E7FC10_2
{
    char _unk0x00[0x10];
    Object_140E7FC10_1* p10;                // 0x10
};
struct Object_140E7FC10_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140E7FC10_1* p10;                // 0x10
    Object_140E7FC10_2* p18;                // 0x18
};
struct Object_140E7FC10
{
    char _unk0x00[0x21E8];
    Object_140E7FC10_1* ap21E8[1];          // 0x21E8
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5F90(UNIT*, int);   // 0x00000001409F5F90
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void sub_0000000140E806E0(void*, void*);   // 0x0000000140E806E0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E7FC10
void sub_0000000140E7FC10(Object_140E7FC10* ptGame, UNIT* hUnit)
{
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    int nLocal1 = UnitGetTargetListNo(hUnit);
    if (nLocal1 == 11)
        return;
    Object_140E7FC10_1* ptTarget = ptGame->ap21E8[nLocal1];
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptTarget);
    if (!ptTarget)
        return;
    if (nLocal1 < 8)
    {
        ptTarget = ptTarget->p10;
        while (ptTarget)
        {
            if (ptTarget->p00 == hUnit)
            {
                ptTarget->p18->p10 = ptTarget->p10;
                if (ptTarget->p10)
                    ptTarget->p10->p18 = ptTarget->p18;
                break;
            }
            ptTarget = ptTarget->p10;
        }
    }
    else
    {
        Object_140E7FC10_1* pLocal2 = ptTarget;
        while (ptTarget)
        {
            if (ptTarget->p00 == hUnit)
            {
                if (ptTarget == pLocal2)
                {
                    ptGame->ap21E8[nLocal1] = ptTarget->p10;
                    if (ptTarget->p10)
                        ptTarget->p10->p18 = nullptr;
                }
                else
                {
                    ptTarget->p18->p10 = ptTarget->p10;
                    if (ptTarget->p10)
                        ptTarget->p10->p18 = ptTarget->p18;
                }
                break;
            }
            ptTarget = ptTarget->p10;
        }
    }
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptTarget);
    if (ptTarget)
    {
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140E806E0(pLocal3, ptTarget);
    }
    sub_00000001409F5F90((UNIT*)hUnit, 11);
}
