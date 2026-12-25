// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_143596B20;
struct Object_143596B20_1;
struct Object_143596B20_1
{
    char _unk0x00[0x10];
};
struct Object_143596B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    Object_143596B20_1 t50;                 // 0x50
};

extern Object_143596B20_1 g_0000000148222450;   // 0x0000000148222450
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
void sub_0000000143544800(void*);   // 0x0000000143544800
bool sub_0000000143597790(void*);   // 0x0000000143597790

// 0x0000000143596B20
bool sub_0000000143596B20(Object_143596B20* pArg1, void* tact, void* pArg3, Object_143596B20_1* pArg4)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp"
    D2_ASSERT(tact);
    pArg1->p08 = tact;
    sub_00000001435428C0(&pArg1->n10, pArg3);
    pArg1->t50 = *pArg4;
    bool bLocal2 = sub_0000000143597790(pArg1);
    if (Byte(bLocal2) != Byte(0))
    {
        pArg1->p08 = nullptr;
        sub_0000000143544800(&pArg1->n10);
        pArg1->t50 = g_0000000148222450;
    }
    bool bLocal3 = bLocal2;
    sub_0000000140A26BD0(&pLocal1);
    return bLocal3;
}
