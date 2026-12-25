// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141864B60;
struct Object_141864B60_1;
struct Object_141864B60_2;
struct Object_141864B60_3;
struct Object_141864B60_4;
struct Object_141864B60_5;
struct Object_141864B60_6;
struct Object_141864B60_7;
struct Object_141864B60_8;
struct Object_141864F90;
struct Object_141864F90_1;
struct Object_141872F80;
struct Object_141873CC0;
struct Object_141864B60_8
{
    char _unk0x00[0x40];
};
struct Object_141864B60_7
{
    char _unk0x00[0x40];
};
struct Object_141864B60_6
{
    char _unk0x00[0x40];
};
struct Object_141864B60_5
{
    char _unk0x00[0x40];
};
struct Object_141864B60_4
{
    char _unk0x00[0xB0];
    Object_141864B60_5 tB0;                 // 0xB0
    Object_141864B60_7 tF0;                 // 0xF0
    char _unk0x130[0x34];
    float f164;                             // 0x164
    float f168;                             // 0x168
    char _unk0x16C[0x20];
    float f18C;                             // 0x18C
};
struct Object_141864B60_3
{
    char _unk0x00[0x164];
    float f164;                             // 0x164
};
struct Object_141864B60_2
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_141864B60_1
{
    char _unk0x00[0x164];
    float f164;                             // 0x164
};
struct Object_141864B60
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_141872F80
{
    Object_141872F80();   // 0x0000000141872F80
    void* _unk0x00[66];
};
struct sub_0000000141873DB0_Value
{
    sub_0000000141873DB0_Value();
    void* _unk0x00[8];
};

bool bcIsFinite(float);   // 0x0000000141803290
void sub_0000000141864F90(Object_141864F90*, Object_141864F90_1*, void*);   // 0x0000000141864F90
float sub_00000001418650E0(void*, void*, float, float, void*);   // 0x00000001418650E0
void sub_0000000141873C80(void*);   // 0x0000000141873C80
void* sub_0000000141873CC0(Object_141873CC0*, int);   // 0x0000000141873CC0
sub_0000000141873DB0_Value sub_0000000141873DB0(float, void*);   // 0x0000000141873DB0
// iblis: differs the class is given back by value
int sub_0000000141877790(void*);   // 0x0000000141877790
bool sub_0000000141877A80(void*);   // 0x0000000141877A80

// 0x0000000141864B60
void sub_0000000141864B60(Object_141864F90* pArg1, Object_141864F90_1* pArg2, float fArg3, float fArg4)
{
    Object_141872F80 tLocal1;
    sub_0000000141864F90(pArg1, pArg2, &tLocal1);
    float fLocal2 = 0.0f;
    for (int nLocal3 = 0; nLocal3 < sub_0000000141877790(&tLocal1); ++nLocal3)
    {
        (*(Object_141864B60**)sub_0000000141873CC0((Object_141873CC0*)(&tLocal1), nLocal3))->n1B0 = 0;
        fLocal2 += (*(Object_141864B60_1**)sub_0000000141873CC0((Object_141873CC0*)(&tLocal1), nLocal3))->f164;
    }
    sub_00000001418650E0(pArg1, pArg2, fArg3, fArg4, nullptr);
    float fLocal4 = 0.0f;
    for (int nLocal5 = 0; nLocal5 < sub_0000000141877790(&tLocal1); ++nLocal5)
    {
        (*(Object_141864B60_2**)sub_0000000141873CC0((Object_141873CC0*)(&tLocal1), nLocal5))->n1B0 = 0;
        fLocal4 += (*(Object_141864B60_3**)sub_0000000141873CC0((Object_141873CC0*)(&tLocal1), nLocal5))->f164;
    }
    if (fLocal2 == 0.0f || fLocal4 == 0.0f)
    {
        sub_0000000141873C80(&tLocal1);
        return;
    }
    float fLocal6 = fLocal2 / fLocal4;
    float fLocal7 = fLocal4 / fLocal2;
    for (int nLocal8 = 0; nLocal8 < sub_0000000141877790(&tLocal1); ++nLocal8)
    {
        Object_141864B60_4* pLocal9 = *(Object_141864B60_4**)sub_0000000141873CC0((Object_141873CC0*)(&tLocal1), nLocal8);
        float fLocal10 = fLocal6 * pLocal9->f164;
        float fLocal11 = fLocal7 * pLocal9->f168;
        Object_141864B60_5 tLocal12;
        tLocal12 = *(Object_141864B60_5*)(void*)&static_cast<const sub_0000000141873DB0_Value&>(sub_0000000141873DB0(fLocal6, &pLocal9->tB0));
        Object_141864B60_7 tLocal14;
        tLocal14 = *(Object_141864B60_7*)(void*)&static_cast<const sub_0000000141873DB0_Value&>(sub_0000000141873DB0(fLocal7, &pLocal9->tF0));
        if (!bcIsFinite(fLocal10) || 0.0f > fLocal10)
        {
#line 977 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
            D2_ASSERT(false);
            sub_0000000141873C80(&tLocal1);
            return;
        }
        if (!bcIsFinite(fLocal11) || 0.0f > fLocal11)
        {
#line 983 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
            D2_ASSERT(false);
            sub_0000000141873C80(&tLocal1);
            return;
        }
        if (!sub_0000000141877A80(&tLocal12) || !sub_0000000141877A80(&tLocal14))
        {
            sub_0000000141873C80(&tLocal1);
            return;
        }
        pLocal9->f164 = fLocal10;
        pLocal9->f168 = fLocal11;
        pLocal9->tB0 = tLocal12;
        pLocal9->tF0 = tLocal14;
        pLocal9->f18C *= fLocal6;
    }
    sub_0000000141873C80(&tLocal1);
}
