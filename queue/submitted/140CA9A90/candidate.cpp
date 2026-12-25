// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140CAB2E0;
struct ROOM;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A80670(void*, unsigned short, unsigned char);   // 0x0000000140A80670
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void sub_0000000140CAB2E0(Object_140CAB2E0*, UNIT*);   // 0x0000000140CAB2E0
void sub_0000000140CAC3E0(void*, void*, unsigned char, unsigned char);   // 0x0000000140CAC3E0
void sub_0000000140CAFF80(void*, void*, void*, void*);   // 0x0000000140CAFF80
void sub_0000000140E03CA0(void*, unsigned short, int);   // 0x0000000140E03CA0

// 0x0000000140CA9A90
void sub_0000000140CA9A90(Object_140CAB2E0* pArg1, UNIT* hTarget, UNIT* hSource)
{
#line 4115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hTarget && UnitGetType(hTarget) == UNIT_MONSTER);
    if (!hTarget || UnitGetType(hTarget) != 1)
        return;
#line 4119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hSource && UnitGetType(hSource) == UNIT_MONSTER);
    if (!hSource || UnitGetType(hSource) != 1)
        return;
    void* pLocal1 = (void*)sub_0000000140A80730(hTarget);
    void* pLocal2 = (void*)sub_0000000140A80730(hSource);
    if (!pLocal1 || !pLocal2)
        return;
    sub_0000000140A80670(hTarget, 1, 1);
    sub_0000000140CAB2E0(pArg1, hTarget);
    sub_0000000140CAC3E0(hSource, hTarget, 0, 0);
    sub_0000000140CAFF80(pArg1, UnitGetRoom(hTarget), nullptr, hTarget);
    sub_00000001409F5990(hTarget, 1);
    sub_0000000140E03CA0(hTarget, 1, 1);
}
