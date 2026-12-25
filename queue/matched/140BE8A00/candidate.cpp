// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x349];
    unsigned char n381;                     // 0x381
};

void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
int sub_00000001409E9620(void*);   // 0x00000001409E9620
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409FF760(void*, void*);   // 0x00000001409FF760
void sub_0000000140BE87B0(void*, void*, int, int, int);   // 0x0000000140BE87B0
void sub_0000000140BE8880(void*, void*, int);   // 0x0000000140BE8880

// 0x0000000140BE8A00
void sub_0000000140BE8A00(void* ptGame, UNIT* pArg2, int nArg3, void* pArg4)
{
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    if (nArg3 == 19 && UNITS_GetUnitMode((UNIT const*)pArg2) == 19)
        return;
    if (sub_00000001409FF760(pArg2, pArg4))
    {
        sub_0000000140BE87B0(ptGame, pArg2, 1, 0, 0);
        pLocal1->n381 = 0;
        pLocal1->n34 = 0;
        return;
    }
    sub_00000001409E9160(pLocal1, pArg4);
    sub_00000001409E9620(pLocal1);
    sub_0000000140BE8880(ptGame, pArg2, nArg3);
}
