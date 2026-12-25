// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419D8A20;
struct Object_1419D8A20
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

// 0x00000001419D8A20
int sub_00000001419D8A20(Object_1419D8A20* pArg1)
{
    Object_1419D8A20* file = pArg1;
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(file);
    return file->n20;
}
