// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D35BD0;
struct Object_140D35BD0_1;
struct Object_140D35BD0_1
{
    char _unk0x00[0x10];
};
struct Object_140D35BD0
{
    void** p00;                             // 0x00
    Object_140D35BD0_1* p08;                // 0x08
    int** p10;                              // 0x10
    void** p18;                             // 0x18
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50

// 0x0000000140D35BD0
void sub_0000000140D35BD0(Object_140D35BD0* pArg1)
{
    bool success = sub_0000000140C66C50(*pArg1->p00, nullptr, &pArg1->p08[0], nullptr, &(*pArg1->p10)[0], nullptr, *pArg1->p18, 0);
    if (0)
        sub_0000000140BBFFF0(&success);
#line 923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
}
