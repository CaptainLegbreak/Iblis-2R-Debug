// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct UNIT;

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D5E00(void*, int);   // 0x00000001409D5E00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140BF28F0(void*, int, int, int);   // 0x0000000140BF28F0
void sub_0000000140E8EDE0(UNIT*, int);   // 0x0000000140E8EDE0

// 0x0000000140CADD80
void sub_0000000140CADD80(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (nArg3 == 0)
        return;
    sub_0000000140BF28F0(hUnit, 184, 1, 1);
    sub_00000001409D5E00(sub_00000001409D4A80(hUnit, 184, 0), 4);
    sub_0000000140E8EDE0(hUnit, 1);
}
