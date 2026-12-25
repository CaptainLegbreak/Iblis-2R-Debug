// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429B40E0;
struct Object_1429B40E0_1;
struct Object_1429B40E0_2;
struct Object_1429B40E0_3;
struct Object_1429B40E0_3
{
    char _unk0x00[0x8];
};
struct Object_1429B40E0_2
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
};
struct Object_1429B40E0_1
{
    char _unk0x00[0x8];
};
struct Object_1429B40E0
{
    char _unk0x00[0x10];
    Object_1429B40E0_1 t10;                 // 0x10
    Object_1429B40E0_3 t18;                 // 0x18
    Object_1429B40E0_3 t20;                 // 0x20
    char _unk0x28[0x59];
    unsigned char n81;                      // 0x81
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001429A0400(void*, void*);   // 0x00000001429A0400

// 0x00000001429B40E0
void sub_00000001429B40E0(Object_1429B40E0* pArg1, Object_1429B40E0_2* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    pArg1->t10 = *(Object_1429B40E0_1*)sub_00000001429A0400(&pLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal2), (float)pArg2->n04, (float)pArg2->n06));
    if (pArg2->n08 > 0 && pArg2->n0A > 0)
    {
        void* pLocal3;
        void* pLocal4;
        pArg1->t20 = *(Object_1429B40E0_3*)sub_00000001429A0400(&pLocal3, sub_00000001403D4670((Object_1403D4670*)(&pLocal4), (float)pArg2->n08, (float)pArg2->n0A));
        pArg1->t18 = pArg1->t20;
    }
    pArg1->n81 = pArg2->n0C;
}
