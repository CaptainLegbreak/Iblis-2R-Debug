// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_140C1BD20)(void*, void*);
struct Object_140C1BD20;
struct UNIT;
struct Object_140C1BD20
{
    char _unk0x00[0x10];
    Fn_140C1BD20 p10;                       // 0x10
};

extern int g_0000000149E9F2F8;   // 0x0000000149E9F2F8
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140C1B820(void*, int);   // 0x0000000140C1B820
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C1BB60(void*, void*, int);   // 0x0000000140C1BB60
// iblis: differs the class name of a placeholder constructor is not the function's name
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140C1BD20
void sub_0000000140C1BD20(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (g_0000000149E9F2F8 == 1 || g_0000000149E9F2F8 == 2 && sub_00000001409136A0(pArg2) != 2)
        return;
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    Object_140C1BD20* cptModeEntry = (Object_140C1BD20*)sub_0000000140C1B820(pArg2, nLocal1);
#line 2035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        sub_0000000140C1BB60(pArg1, pArg2, nLocal1);
        return;
    }
    if (!cptModeEntry->p10)
        DebugTrace((char const*)"Invalid monster mode end for monster:%d  mode:%d", UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x7FC), nLocal1);
    if (!cptModeEntry->p10)
    {
        sub_0000000140C1BB60(pArg1, pArg2, nLocal1);
        return;
    }
    cptModeEntry->p10(pArg1, pArg2);
}
