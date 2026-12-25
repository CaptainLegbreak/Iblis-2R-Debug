// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
typedef void (*Fn_140CA9D20)(void*, int, int);
struct Object_140CAB2E0;
struct UNIT;

extern Fn_140CA9D20 g_00000001499CFDD0[];   // 0x00000001499CFDD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
int sub_0000000140CAB1C0(void*);   // 0x0000000140CAB1C0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140CAB2E0(Object_140CAB2E0*, UNIT*);   // 0x0000000140CAB2E0

// 0x0000000140CA9D20
void sub_0000000140CA9D20(Object_140CAB2E0* pArg1, UNIT* hUnit, int nArg3, int nArg4)
{
#line 4009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140A80730(hUnit);
    if (!pLocal1)
        return;
    if (nArg4 != 0)
        sub_0000000140CAB2E0(pArg1, hUnit);
    int nLocal2 = sub_0000000140CAB1C0(pLocal1);
    if (nLocal2 >= 9)
        return;
    pLocal1[nLocal2] = (unsigned char)nArg3;
    if (g_00000001499CFDD0[nArg3])
        g_00000001499CFDD0[nArg3](hUnit, nArg3, nArg4);
}
