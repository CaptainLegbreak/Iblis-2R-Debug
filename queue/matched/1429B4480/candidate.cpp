// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429B4480;
struct Object_1429B4480_1;
struct Object_1429B4480_2;
struct Object_1429B4480_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429B4480_1
{
    long long n00;                          // 0x00
};
struct Object_1429B4480
{
    char _unk0x00[0x28];
    Object_1429B4480_1 t28;                 // 0x28
    float f30;                              // 0x30
    float f34;                              // 0x34
    char _unk0x38[0x49];
    unsigned char n81;                      // 0x81
    char _unk0x82[0x3];
    unsigned char n85;                      // 0x85
    char _unk0x86[0xE];
    char c94;                               // 0x94
    char c95;                               // 0x95
    char _unk0x96[0x6];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    char _unk0xA4[0x3C];
    float fE0;                              // 0xE0
    float fE4;                              // 0xE4
    float fE8;                              // 0xE8
    float fEC;                              // 0xEC
};

float sub_000000014087AE00(void*);   // 0x000000014087AE00

// 0x00000001429B4480
void* sub_00000001429B4480(Object_1429B4480_1* pArg1, Object_1429B4480* pArg2)
{
    if (pArg2->n81 && pArg2->c94 <= 0 && pArg2->c95 <= 0)
    {
        *pArg1 = pArg2->t28;
        return pArg1;
    }
    if (pArg2->n85 && pArg2->nA0 == 0 && pArg2->n9C > 0)
    {
        *pArg1 = pArg2->t28;
        return pArg1;
    }
    Object_1429B4480_2 tLocal1;
    sub_000000014087AE00(&tLocal1);
    tLocal1.f00 = (float)(int)(pArg2->f30 != 0.0f ? pArg2->f30 : pArg2->fE8 - pArg2->fE0);
    tLocal1.f04 = (float)(int)(pArg2->f34 != 0.0f ? pArg2->f34 : pArg2->fEC - pArg2->fE4);
    pArg1->n00 = *(long long*)&tLocal1;
    return pArg1;
}
