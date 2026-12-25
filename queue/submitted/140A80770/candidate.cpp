// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140A80770;
struct UNIT;
struct Object_140A80770
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void* sub_0000000140A81110(void*, void*, void*);   // 0x0000000140A81110
void* sub_0000000140A811B0(void*, void*, int);   // 0x0000000140A811B0
void* sub_0000000140A81300(void*, void*);   // 0x0000000140A81300

// 0x0000000140A80770
void sub_0000000140A80770(UNIT* hUnit, int nArg2)
{
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    Object_140A80770* pLocal1 = (Object_140A80770*)sub_0000000140A80730(hUnit);
    if (!pLocal1)
        return;
    void* pLocal2 = &pLocal1->n09;
    int nLocal3;
    void* pLocal4 = sub_0000000140A811B0(pLocal1, pLocal2, *(int*)sub_0000000140A81300(&nLocal3, &nArg2));
    int nLocal5 = 0;
    sub_0000000140A81110(pLocal4, pLocal2, &nLocal5);
}
