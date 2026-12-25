// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B52830;
struct Object_140B52830
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140B52830
void sub_0000000140B52830(Object_140B52830* pArg1, int nArg2, int nArg3)
{
    Object_140B52830* tField = pArg1;
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(tField);
    tField->n00 = nArg2;
    tField->n04 = nArg3;
}
