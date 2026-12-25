// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140CAE790;
struct UNIT;
struct Object_140CAE790
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140CAE790
void sub_0000000140CAE790(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    Object_140CAE790* pLocal1 = (Object_140CAE790*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)hUnit), UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x645));
    if (!pLocal1 || pLocal1->n68 <= 0)
        return;
    int nLocal2 = 0x800 / pLocal1->n68 - 128;
    nLocal2 = (nLocal2 > 10 ? nLocal2 : 10) < 100 ? nLocal2 > 10 ? nLocal2 : 10 : 100;
    sub_0000000140912830(hUnit, 67, nLocal2, 0);
}
