// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D250E0;
struct Object_140D250E0
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void** p18;                             // 0x18
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50

// 0x0000000140D250E0
void sub_0000000140D250E0(Object_140D250E0* pArg1)
{
    bool success = sub_0000000140C66C50(*pArg1->p00, nullptr, pArg1->p08, nullptr, pArg1->p10, nullptr, *pArg1->p18, 0);
    if (0)
        sub_0000000140BBFFF0(&success);
#line 7400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
}
