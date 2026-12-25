// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1409E8D00;
struct Object_1409E8D30;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_1409F7770_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409F7770
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_1409E8D00* p38;                  // 0x38
};
struct Object_1409E8D00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_00000001409E8D00(Object_1409E8D00*);   // 0x00000001409E8D00
int sub_00000001409E8D30(Object_1409E8D30*);   // 0x00000001409E8D30

// 0x00000001409F7770
void sub_00000001409F7770(Object_1409F7770* pArg1, Object_1409F7770_1* pctPixelPoint)
{
    Object_1409F7770* ptUnit = pArg1;
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 1993 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(pctPixelPoint);
    Object_1409E8D00* pLocal1;
    switch (ptUnit->n00)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        memcpy(pctPixelPoint, (const void*)(&pLocal1->n08), 8);
        return;
    }
    pctPixelPoint->n00 = sub_00000001409E8D00(ptUnit->p38);
    pctPixelPoint->n04 = sub_00000001409E8D30((Object_1409E8D30*)ptUnit->p38);
}
