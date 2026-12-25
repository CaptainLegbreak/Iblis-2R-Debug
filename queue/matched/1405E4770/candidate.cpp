// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1405E4770;
struct Object_1405E4770
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

// 0x00000001405E4770
void* sub_00000001405E4770(void* dest, void* source)
{
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT(dest != nullptr);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT(source != nullptr);
    Object_1405E4770* pLocal1 = (Object_1405E4770*)strlen((const char*)source);
    memcpy(dest, source, (unsigned long long)(&pLocal1->n01));
    return pLocal1;
}
