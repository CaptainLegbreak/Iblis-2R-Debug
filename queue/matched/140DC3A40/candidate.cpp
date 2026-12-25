// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140DC3A40;
struct Object_140DC3A40
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140539C20(void*);   // 0x0000000140539C20
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BC4250(void*);   // 0x0000000140BC4250
void* sub_0000000140BC4BE0(void*);   // 0x0000000140BC4BE0
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50

// 0x0000000140DC3A40
void sub_0000000140DC3A40(Object_140DC3A40* pArg1)
{
    void* pLocal1 = sub_0000000140BC4BE0(pArg1->p08);
    void* pLocal2 = sub_0000000140539C20(pArg1->p10);
    void* pLocal3 = sub_0000000140BC4250(pArg1->p08);
    void* pLocal4 = *pArg1->p00;
    bool success = sub_0000000140C66C50(pLocal4, nullptr, pLocal3, nullptr, pLocal2, nullptr, pLocal1, 1);
#line 2233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(success);
    if (0)
        sub_0000000140BBFFF0(&success);
}
