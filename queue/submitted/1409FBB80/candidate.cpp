// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2UnitStrc
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    char _unk0x90[0x58];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A007E0(void*, int, int);   // 0x0000000140A007E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409FBB80
void sub_00000001409FBB80(D2UnitStrc* hUnit, UNIT* pArg2)
{
    if (pArg2)
    {
        int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x114C);
        int nLocal2 = UnitGetType(pArg2);
        sub_0000000140A007E0(hUnit, nLocal2, nLocal1);
        return;
    }
#line 4432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2UnitStrc* pLocal3 = hUnit;
    pLocal3->nE8 = 0;
    pLocal3->nEC = 0;
    if (pLocal3->p88)
    {
        STATES_ToggleState(hUnit, 98, 0);
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState(hUnit, 98);
        if (pLocal4)
        {
            sub_00000001409160B0((UNIT*)hUnit, pLocal4);
            sub_00000001409147C0(UnitGetGameVersion((UNIT const*)hUnit), pLocal4);
        }
    }
    UNITS_SetFlag((UNIT*)hUnit, 0x400, 0);
}
