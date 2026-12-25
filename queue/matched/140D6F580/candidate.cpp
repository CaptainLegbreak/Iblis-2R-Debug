// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D6F580;
struct Object_140D6F580_1;
struct Object_140D6F580_2;
struct Object_140D6F580_2
{
    char _unk0x00[0x10];
};
struct Object_140D6F580_1
{
    char _unk0x00[0x10];
};
struct Object_140D6F580
{
    void** p00;                             // 0x00
    Object_140D6F580_1* p08;                // 0x08
    Object_140D6F580_2* p10;                // 0x10
    int** p18;                              // 0x18
    void** p20;                             // 0x20
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0

// 0x0000000140D6F580
void sub_0000000140D6F580(Object_140D6F580* pArg1)
{
    bool success = sub_0000000140C664A0(*pArg1->p00, &pArg1->p08[0], &pArg1->p10[0], &(*pArg1->p18)[0], *pArg1->p20, 0);
    if (0)
        sub_0000000140BBFFF0(&success);
#line 932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
}
