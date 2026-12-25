// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EAF710;
struct Object_143EAF710_1;
struct Object_143EAF710_2;
struct Object_143EAF710_2
{
    char _unk0x00[0x38];
    Object_143EAF710_1* p38;                // 0x38
};
struct Object_143EAF710_1
{
    char _unk0x00[0x40];
    Object_143EAF710_2* p40;                // 0x40
};
struct Object_143EAF710
{
    char _unk0x00[0x38];
    Object_143EAF710_1* p38;                // 0x38
    Object_143EAF710_2* p40;                // 0x40
};

void sub_0000000143EAFBF0(void*, void*);   // 0x0000000143EAFBF0
int sIsInTable(void*, void*);   // 0x0000000143EAFEC0

// 0x0000000143EAF710
void sub_0000000143EAF710(void* ptHashTable, void* ptElement)
{
#line 256 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\GfxHash.cpp"
    D2_ASSERT(ptElement);
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\GfxHash.cpp"
    D2_ASSERT(sIsInTable(ptHashTable, ptElement));
    if (((Object_143EAF710*)ptElement)->p38)
        ((Object_143EAF710*)ptElement)->p38->p40 = ((Object_143EAF710*)ptElement)->p40;
    if (((Object_143EAF710*)ptElement)->p40)
        ((Object_143EAF710*)ptElement)->p40->p38 = ((Object_143EAF710*)ptElement)->p38;
    sub_0000000143EAFBF0(ptHashTable, ptElement);
}
