// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429B3EA0;
struct Object_1429B3EA0_1;
struct Object_1429B3EA0_2;
struct Object_1429B3EA0_3;
struct Object_1429B3EA0_4;
struct Object_1429B3EA0_5;
struct Object_1429B3EA0_6;
struct Object_1429B3EA0_6
{
    char _unk0x00[0x8];
};
struct Object_1429B3EA0_5
{
    char _unk0x00[0x8];
};
struct Object_1429B3EA0_4
{
    char _unk0x00[0x8];
};
struct Object_1429B3EA0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429B3EA0_2** p08;               // 0x08
};
struct Object_1429B3EA0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
};
#pragma pack(push, 1)
struct Object_1429B3EA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1429B3EA0_2** p08;               // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    Object_1429B3EA0_4 t1C;                 // 0x1C
    Object_1429B3EA0_5 t24;                 // 0x24
    Object_1429B3EA0_6 t2C;                 // 0x2C
};
#pragma pack(pop)
struct Object_1429B3EA0
{
    char _unk0x00[0x8];
    Object_1429B3EA0_5 t08;                 // 0x08
    char _unk0x10[0xA8];
    Object_1429B3EA0_6 tB8;                 // 0xB8
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298EB80();   // 0x000000014298EB80

// 0x00000001429B3EA0
void sub_00000001429B3EA0(Object_1429B3EA0_3* pArg1, Object_1429B3EA0_1* pArg2)
{
    Object_1429B3EA0* pLocal1 = (Object_1429B3EA0*)sub_000000014298EB80();
    pArg2->n00 = 1;
    pArg2->p08 = pArg1->n00 > 0 ? pArg1->p08 : nullptr;
    pArg2->n10 = pArg1->n00;
    pArg2->n14 = 0;
    pArg2->n18 = 0;
    void* pLocal2;
    pArg2->t1C = *(Object_1429B3EA0_4*)sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f);
    pArg2->t24 = pLocal1->t08;
    pArg2->t2C = pLocal1->tB8;
    for (int nLocal3 = 0; nLocal3 < pArg1->n00; ++nLocal3)
    {
        pArg2->n18 += pArg1->p08[nLocal3]->n20;
        pArg2->n14 += pArg1->p08[nLocal3]->n10;
    }
}
