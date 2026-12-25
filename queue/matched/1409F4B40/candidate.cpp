// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F4B40;
struct Object_1409F4B40_1;
struct Object_1409F4B40_1
{
    void* _unk0x00[3];
};
struct Object_1409F4B40
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140387010(void*);   // 0x0000000140387010
void* sub_0000000140A04A10(void*);   // 0x0000000140A04A10
void* sub_0000000140A04A20(void*);   // 0x0000000140A04A20
bool sub_0000000140A05BF0(void*);   // 0x0000000140A05BF0
void* sub_0000000140A09B00(void*);   // 0x0000000140A09B00
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void* sub_0000000140A09B40(void*, void*);   // 0x0000000140A09B40
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001409F4B40
void* UNITS_GetInventory(Object_1409F4B40* hUnit, void* pArg2, int nArg3)
{
    if (!hUnit)
        DebugTrace((char const*)"UnitGetInventory() called with a null unit from FILE:%s  LINE:%d", pArg2, nArg3);
#line 768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    Object_1409F4B40* pLocal1 = hUnit;
    void* pLocal2 = sub_0000000140A04A20(&pLocal1->n90);
    Object_1409F4B40_1 tLocal3;
    sub_0000000140A09B40(pLocal2, &tLocal3);
    if (sub_0000000140A05BF0(&tLocal3))
    {
        void* pLocal4 = sub_0000000140A09B00(&tLocal3);
        sub_0000000140387010(&tLocal3);
        return pLocal4;
    }
    else
    {
        void* pLocal5 = sub_0000000140A09B20(sub_0000000140A04A10(&pLocal1->n90));
        sub_0000000140387010(&tLocal3);
        return pLocal5;
    }
    return sub_0000000140387010(&tLocal3);
}
