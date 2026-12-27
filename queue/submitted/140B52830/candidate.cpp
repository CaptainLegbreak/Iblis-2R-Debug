// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2FieldStrc;
struct D2FieldStrc
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};

// 0x0000000140B52830
void sub_0000000140B52830(D2FieldStrc* pArg1, int nArg2, int nArg3)
{
    D2FieldStrc* tField = pArg1;
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(tField);
    tField->nX = nArg2;
    tField->nY = nArg3;
}
