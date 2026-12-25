// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct UNIT;
struct D2StatListExStrc
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
int sub_00000001409116E0(unsigned char, void*);   // 0x00000001409116E0
int sub_00000001409168D0(void*, void*);   // 0x00000001409168D0
int sub_0000000140916BD0(void*, void*);   // 0x0000000140916BD0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330

// 0x0000000140912FC0
void sub_0000000140912FC0(UNIT* hCloth, UNIT* hDye, int nArg3)
{
#line 2706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hCloth && hDye);
    if (!hCloth || !hDye)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hDye);
    if (!pLocal1)
        return;
    if (UnitGetType(hDye) == 4)
    {
        unsigned char nLocal2 = sub_0000000140A3F330(hDye);
        if (nLocal2 == 11 || nLocal2 == 12)
        {
            sub_00000001409116E0(UNITS_GetDataSet((UNIT const*)hCloth), pLocal1);
            return;
        }
    }
    if (pLocal1->p00 == hCloth)
    {
        if (nArg3 != 0)
        {
            if (!(pLocal1->n1C & 0x40000000))
                return;
            sub_00000001409168D0(hCloth, hDye);
            return;
        }
        else
        {
            if (pLocal1->n1C & 0x40000000)
                return;
            sub_0000000140916BD0(hCloth, hDye);
            return;
        }
    }
    sub_0000000140911120(hCloth, pLocal1, nArg3);
    pLocal1->p00 = hCloth;
}
