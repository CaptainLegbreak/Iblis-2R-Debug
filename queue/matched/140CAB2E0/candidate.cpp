// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140CAB2E0;
struct UNIT;
struct Object_140CAB2E0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2C8];
    int n2C8;                               // 0x2C8
};

int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140A80620(void*, unsigned short);   // 0x0000000140A80620
void sub_0000000140A80670(void*, unsigned short, unsigned char);   // 0x0000000140A80670
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140E03B80(void*);   // 0x0000000140E03B80
int sub_0000000140E03C40(UNIT*, unsigned short);   // 0x0000000140E03C40

// 0x0000000140CAB2E0
void sub_0000000140CAB2E0(Object_140CAB2E0* pArg1, UNIT* hUnit)
{
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (!sub_0000000140E03C40(hUnit, 2))
    {
        D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_0000000140E03B80(hUnit));
        if (pLocal1 && !sub_0000000140A80620(hUnit, 8) && StatsGetAlignment(hUnit) != 2)
            ++pLocal1->n2C8;
    }
    sub_0000000140A80670(hUnit, 8, 1);
}
