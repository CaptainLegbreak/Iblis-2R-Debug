// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D14920;
struct Object_140D14920
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50

// 0x0000000140D14920
void sub_0000000140D14920(Object_140D14920* pArg1)
{
    bool success = sub_0000000140C66C50(*pArg1->p00, nullptr, pArg1->p08, nullptr, pArg1->p10, nullptr, (void*)1, 0);
    if (0)
        sub_0000000140BBFFF0(&success);
#line 2815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
}
