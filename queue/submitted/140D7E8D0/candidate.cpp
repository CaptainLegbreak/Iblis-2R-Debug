// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D7E8D0;
struct Object_140D7E8D0_1;
struct Object_140D7E8D0_2;
struct Object_140D7E8D0_2
{
    short n00;                              // 0x00
    char _unk0x02[0x76];
};
struct Object_140D7E8D0_1
{
    char _unk0x00[0x3840];
    unsigned char n3840;                    // 0x3840
};
struct Object_140D7E8D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140D805E0(void*);   // 0x0000000140D805E0
void* sub_0000000140D806E0(void*);   // 0x0000000140D806E0

// 0x0000000140D7E8D0
void* sub_0000000140D7E8D0(void* pArg1, short mc, void* pArg3)
{
    Object_140D7E8D0* pLocal1 = (Object_140D7E8D0*)(&((Object_140D7E8D0_1*)pArg1)->n3840);
    Object_140D7E8D0_2* pLocal2 = (Object_140D7E8D0_2*)sub_0000000140D805E0(&pLocal1->n00);
    *(int*)pArg3 = 0;
    while ((unsigned long long)(long long)*(int*)pArg3 < (unsigned long long)sub_0000000140D806E0(pLocal1))
    {
        if (pLocal2[*(int*)pArg3].n00 == mc)
            return &pLocal2[*(int*)pArg3];
        else
            ++*(int*)pArg3;
    }
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp"
    D2_ASSERT(mc != 0);
    return nullptr;
}
