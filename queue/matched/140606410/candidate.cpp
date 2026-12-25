// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140605600;
struct Object_140605AE0;
struct Object_140606410;
struct Object_140606410_1;
struct Object_140606410_2;
#pragma pack(push, 1)
struct Object_140606410_2
{
    char _unk0x00[0x4A];
    int n4A;                                // 0x4A
};
#pragma pack(pop)
struct Object_140606410_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
#pragma pack(push, 1)
struct Object_140606410
{
    char _unk0x00[0x97];
    unsigned char n97;                      // 0x97
    char _unk0x98[0x17];
    unsigned char anAF[1];                  // 0xAF
    char _unk0xB0[0x17];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605AE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xC];
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    char _unk0x28[0x4];
    Object_140606410_1* p2C;                // 0x2C
    void* hChannel;                         // 0x34
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    int n44;                                // 0x44
    char _unk0x48[0x2];
    int n4A;                                // 0x4A
    int n4E;                                // 0x4E
    int n52;                                // 0x52
};
#pragma pack(pop)

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140421570();   // 0x0000000140421570
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
bool sub_0000000140486DD0(void*);   // 0x0000000140486DD0
void sub_0000000140605590(void*, int, int, int);   // 0x0000000140605590
int sub_0000000140605600(Object_140605600*);   // 0x0000000140605600
void* sub_0000000140605AE0(int, void*, Object_140605AE0*);   // 0x0000000140605AE0
void* sub_0000000140605C00(void*, void*);   // 0x0000000140605C00
void sub_000000014060EBC0(void*, void*);   // 0x000000014060EBC0
bool sub_00000001406C0230(int);   // 0x00000001406C0230
void* SoundChannelPlay(void*);   // 0x00000001406C3ED0
bool sub_00000001406EE9E0();   // 0x00000001406EE9E0
bool sub_00000001406EE9F0();   // 0x00000001406EE9F0

// 0x0000000140606410
bool sub_0000000140606410(Object_140605AE0* instance, void* pArg2, unsigned char nArg3)
{
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
    D2_ASSERT(!instance->hChannel);
    if (sub_00000001406EE9E0() && !sub_00000001406EE9F0() || sub_00000001406EE9F0() && !sub_0000000140486DD0(instance))
    {
        instance->n4A = 1;
        if (pArg2)
            sub_000000014060EBC0(pArg2, &instance);
        return false;
    }
    Object_140606410* pLocal1 = (Object_140606410*)sub_0000000140421DC0(instance->n04, nullptr, 0);
    void* pLocal2 = nullptr;
    if (instance->p2C && !instance->p2C->p08)
        pLocal2 = instance->p2C->p00;
    if (!nArg3)
    {
        Object_140606410_2* pLocal3 = nullptr;
        int nLocal4 = instance->f14 == 0.0f && instance->f18 == 0.0f && instance->f1C == 0.0f ? 0 : 1;
        if (pLocal1->anAF[0] & gdwBitMasks[6] || pLocal1->anAF[0] & gdwBitMasks[7])
            pLocal3 = (Object_140606410_2*)sub_0000000140605AE0(pLocal1->nC7, pLocal2, instance);
        if (pLocal2 && sub_00000001406C0230(instance->n04))
            pLocal3 = (Object_140606410_2*)sub_0000000140605C00(pLocal2, instance);
        if (pLocal1->anAF[0] & gdwBitMasks[6] && !instance->p2C && nLocal4 != 0)
            pLocal3 = nullptr;
        if (pLocal3 && pLocal3->n4A == 0)
        {
            if (pLocal1->anAF[0] & gdwBitMasks[7])
            {
                pLocal3->n4A = 1;
                if (pArg2)
                    sub_000000014060EBC0(pArg2, &pLocal3);
            }
            else
            {
                instance->n4A = 1;
                if (pArg2)
                    sub_000000014060EBC0(pArg2, &instance);
                return false;
            }
        }
    }
    unsigned char nLocal5 = 0;
    if (instance->n52 != 0)
    {
        instance->n4E = instance->n52;
        instance->n52 = 0;
        nLocal5 = 1;
    }
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (nLocal5)
    {
        nLocal6 = instance->n24;
        nLocal7 = 3;
        instance->n24 = 0;
    }
    else if (pLocal1->n97 && !sub_0000000140605600((Object_140605600*)instance) && !(instance->n44 & 2))
    {
        nLocal6 = instance->n24;
        nLocal7 = pLocal1->n97;
        instance->n24 = 0;
    }
    void* pLocal8 = SoundChannelPlay(instance);
    instance->hChannel = pLocal8;
    if (instance->hChannel)
        instance->n3C = 1;
    if (instance->hChannel && nLocal7 != 0)
    {
        int nLocal9 = sub_0000000140421570();
        Object_140605AE0* pLocal10 = instance;
        sub_0000000140605590(pLocal10, nLocal6, nLocal9, nLocal7);
    }
    return true;
}
