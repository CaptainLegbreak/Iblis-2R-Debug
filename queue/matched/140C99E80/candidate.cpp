// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409135D0(UNIT*);   // 0x00000001409135D0
int sub_0000000140913800(void*);   // 0x0000000140913800
void sub_0000000140913890(UNIT*);   // 0x0000000140913890
void sub_00000001409D1F90(void*);   // 0x00000001409D1F90
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F4640(void*, int);   // 0x00000001409F4640
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
void sub_00000001409F4B10(UNIT*, int);   // 0x00000001409F4B10
void sub_00000001409F5800(void*, int);   // 0x00000001409F5800
void sub_00000001409F5860(void*, int);   // 0x00000001409F5860
int sub_00000001409F5960(void*);   // 0x00000001409F5960
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
void sub_00000001409F5C40(void*, int);   // 0x00000001409F5C40
void sub_00000001409F87A0(UNIT*, int);   // 0x00000001409F87A0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140DD9710(void*, void*);   // 0x0000000140DD9710
void sub_0000000140DEE410(void*);   // 0x0000000140DEE410
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0

// 0x0000000140C99E80
void sub_0000000140C99E80(void* pArg1, UNIT* pArg2)
{
    UNIT* ptUnit = pArg2;
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    sub_00000001409135D0(pArg2);
    sub_0000000140DEE410(pArg2);
    sub_00000001409F46B0(pArg2, 0);
    sub_00000001409F4B10(pArg2, 0);
    sub_00000001409F87A0(pArg2, 0);
    sub_00000001409F4640(pArg2, 0);
    sub_00000001409F5860(pArg2, 0);
    UNITS_SetFlag(pArg2, 0x1000, 0);
    UNITS_SetFlag(pArg2, 0x200000, 0);
    sub_00000001409F5BD0(pArg2, 0);
    sub_00000001409F5C40(pArg2, 0);
    UNITS_SetFlag(pArg2, 0x40000000, 0);
    sub_00000001409D1F90(pArg2);
    sub_0000000140DD9710(pArg1, pArg2);
    if (sub_0000000140913800(pArg2))
        sub_0000000140913890(pArg2);
    if (sub_0000000140913800(pArg2))
        sub_0000000140913890(pArg2);
    switch (UnitGetType(pArg2))
    {
    case 0:
        STATLIST_SetUnitStat(pArg2, 29, -1, 0);
        sub_00000001409F48D0(pArg2, 0);
        break;
    case 2:
        sub_00000001409F48D0(pArg2, 0);
        break;
    case 1:
        sub_00000001409F48D0(pArg2, 0);
        if (sub_00000001409F5960(pArg2))
        {
            sub_00000001409F5990(pArg2, 0);
            MonsterSetSummonerFlag(pArg2, 1, 0);
            MonsterSetSummonerFlag(pArg2, 8, 0);
        }
        sub_00000001409F5BD0(pArg2, 0);
        UNITS_SetFlag(pArg2, 0x40000000, 0);
        break;
    case 4:
        sub_00000001409F5800(pArg2, 0);
        if (UnitGetType(pArg2) == 4)
        {
            sub_0000000140A40250(pArg2, 32, 0);
            sub_0000000140A40250(pArg2, 0x2000, 0);
        }
    }
}
