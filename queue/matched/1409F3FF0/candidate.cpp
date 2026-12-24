#include "D2Assert.h"

struct D2DrlgActStrc;
struct D2UnitStrc
{
    unsigned char pad0[0x18];
    unsigned char nAct;
    D2DrlgActStrc* pDrlgAct;
};

// 0x00000001409F3FF0
void UNITS_SetDrlgAct(D2UnitStrc* hUnit, unsigned char nAct, D2DrlgActStrc* pAct)
{
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->nAct = nAct;
    hUnit->pDrlgAct = pAct;
}

