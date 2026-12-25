// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2ClientStrc;
struct Object_140CCC280;
struct UNIT;
#pragma pack(push, 1)
struct Object_140CCC280
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned char n07;                      // 0x07
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    short n20;                              // 0x20
};
#pragma pack(pop)
struct D2ClientStrc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
short sub_0000000140A80850(void*);   // 0x0000000140A80850
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
int sub_0000000140CCBBA0(void*, void*);   // 0x0000000140CCBBA0

// 0x0000000140CCC280
void sub_0000000140CCC280(void* pArg1, UNIT* pArg2, UNIT* hDead)
{
#line 8589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(UnitGetType(hDead) == UNIT_PLAYER);
    if (pArg2 && UnitGetType(pArg2) == 1)
    {
        UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
        if (pLocal1 && !UnitGetType(pLocal1))
            pArg2 = pLocal1;
    }
    Object_140CCC280 tLocal2 = {};
    tLocal2.n00 = 90;
    tLocal2.n01 = 6;
    tLocal2.n02 = 4;
    tLocal2.n03 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x219C);
    tLocal2.n07 = UnitGetType(pArg2);
    tLocal2.p08 = UnitGetClient(hDead)->p18;
    int nLocal3 = UnitGetType(pArg2);
    switch (nLocal3)
    {
    case 0:
        tLocal2.p10 = UnitGetClient(pArg2)->p18;
        break;
    case 1:
        if (MonsterUniqueTestFlag(pArg2, 512))
        {
            tLocal2.p10 = (void*)2;
            tLocal2.n20 = StatsGetCurrentStat(pArg2, 367, 0);
            break;
        }
        if (MonsterUniqueTestFlag(pArg2, 2))
        {
            tLocal2.p10 = (void*)1;
            tLocal2.n20 = sub_0000000140A80850(pArg2);
            break;
        }
        tLocal2.p10 = nullptr;
        tLocal2.n20 = 0;
    }
    sub_0000000140CCBBA0(pArg1, &tLocal2);
}
