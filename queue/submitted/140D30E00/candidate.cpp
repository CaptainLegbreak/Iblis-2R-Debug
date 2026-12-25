// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D30E00;
struct Object_140D30E00
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void** p20;                             // 0x20
};

bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0

// 0x0000000140D30E00
void sub_0000000140D30E00(Object_140D30E00* pArg1)
{
    bool success = sub_0000000140C664A0(*pArg1->p00, pArg1->p08, pArg1->p10, pArg1->p18, *pArg1->p20, 0);
#line 4786 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
}
