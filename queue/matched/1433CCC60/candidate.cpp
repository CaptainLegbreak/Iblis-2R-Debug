// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CCC60;
struct Object_1433CCC60_1;
struct Object_1433CCC60_1
{
    char _unk0x00[0x18C];
    unsigned int n18C;                      // 0x18C
    unsigned int n190;                      // 0x190
    float f194;                             // 0x194
    float f198;                             // 0x198
};
struct Object_1433CCC60
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

// 0x00000001433CCC60
bool sub_00000001433CCC60(Object_1433CCC60_1* pArg1, Object_1433CCC60* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->f00 >= pArg1->f194 ? 1 : 0;
    nLocal1 &= pArg2->f04 >= pArg1->f194 ? 1 : 0;
    nLocal1 &= pArg2->f08 > 0.0f ? 1 : 0;
    nLocal1 &= (float)pArg1->n18C >= pArg2->f08 ? 1 : 0;
    nLocal1 &= pArg2->f0C > 0.0f ? 1 : 0;
    nLocal1 &= (float)pArg1->n190 >= pArg2->f0C ? 1 : 0;
    nLocal1 &= pArg1->f198 - pArg2->f08 >= pArg2->f00 ? 1 : 0;
    nLocal1 &= pArg1->f198 - pArg2->f0C >= pArg2->f04 ? 1 : 0;
    nLocal1 &= pArg2->f10 >= 0.0f ? 1 : 0;
    nLocal1 &= 1.0f >= pArg2->f10 ? 1 : 0;
    nLocal1 &= pArg2->f14 >= 0.0f ? 1 : 0;
    nLocal1 &= 1.0f >= pArg2->f14 ? 1 : 0;
    return *(bool*)&nLocal1;
}
