// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D65700;
struct Object_140D65700_1;
struct Object_140D65700_1
{
    char _unk0x00[0x10];
};
struct Object_140D65700
{
    void** p00;                             // 0x00
    Object_140D65700_1** p08;               // 0x08
    long long* p10;                         // 0x10
    int** p18;                              // 0x18
    void** p20;                             // 0x20
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C67340(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340

// 0x0000000140D65700
void sub_0000000140D65700(Object_140D65700* pArg1)
{
    bool success = sub_0000000140C67340(*pArg1->p00, &(*pArg1->p08)[*pArg1->p10], &(*pArg1->p18)[*pArg1->p10], *pArg1->p20, 0);
    if (0)
        sub_0000000140BBFFF0(&success);
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
}
