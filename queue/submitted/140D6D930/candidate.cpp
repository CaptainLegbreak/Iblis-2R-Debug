// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D6D930;
struct Object_140D6D930_1;
struct Object_140D6D930_1
{
    char _unk0x00[0x10];
};
struct Object_140D6D930
{
    void** p00;                             // 0x00
    Object_140D6D930_1** p08;               // 0x08
    long long* p10;                         // 0x10
    int** p18;                              // 0x18
    void** p20;                             // 0x20
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50

// 0x0000000140D6D930
void sub_0000000140D6D930(Object_140D6D930* pArg1)
{
    bool success = sub_0000000140C66C50(*pArg1->p00, nullptr, &(*pArg1->p08)[*pArg1->p10], nullptr, &(*pArg1->p18)[*pArg1->p10], nullptr, *pArg1->p20, 0);
    if (0)
        sub_0000000140BBFFF0(&success);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
}
