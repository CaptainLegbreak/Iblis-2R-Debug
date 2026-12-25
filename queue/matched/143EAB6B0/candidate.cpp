// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EAB6B0;
struct Object_143EAB6B0_1;
struct Object_143EAB6B0_2;
struct Object_143EAB6B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143EAB6B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143EAB6B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000143EAB6B0
bool sub_0000000143EAB6B0(Object_143EAB6B0* dest, Object_143EAB6B0_1* src1, Object_143EAB6B0_2* src2)
{
#line 15 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Geom.cpp"
    D2_ASSERT(dest != nullptr);
#line 16 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Geom.cpp"
    D2_ASSERT(src1 != nullptr);
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Geom.cpp"
    D2_ASSERT(src2 != nullptr);
    dest->n00 = src1->n00 > src2->n00 ? src1->n00 : src2->n00;
    dest->n04 = src1->n04 > src2->n04 ? src1->n04 : src2->n04;
    dest->n08 = src1->n08 < src2->n08 ? src1->n08 : src2->n08;
    dest->n0C = src1->n0C < src2->n0C ? src1->n0C : src2->n0C;
    return dest->n00 <= dest->n08 && dest->n04 <= dest->n0C;
}
