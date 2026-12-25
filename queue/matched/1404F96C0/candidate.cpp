// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F96C0;
struct Object_1404F96C0_1;
struct Object_1404F96C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
};
#pragma pack(push, 1)
struct Object_1404F96C0
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    int n07;                                // 0x07
    int n0B;                                // 0x0B
    int n0F;                                // 0x0F
};
#pragma pack(pop)

void sub_000000014061BEF0(int, void*);   // 0x000000014061BEF0

// 0x00000001404F96C0
void sub_00000001404F96C0(Object_1404F96C0* pArg1)
{
    Object_1404F96C0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n03;
    int nLocal3 = pLocal1->n07;
    unsigned short nLocal4 = pLocal1->n01;
    int nLocal5 = pLocal1->n0B;
    int nLocal6 = pLocal1->n0F;
    Object_1404F96C0_1 tLocal7;
    memset(&tLocal7, 0, 20);
    tLocal7.n04 = nLocal2;
    tLocal7.n08 = nLocal3;
    tLocal7.n00 = nLocal4;
    tLocal7.n0C = nLocal6;
    sub_000000014061BEF0(nLocal5, &tLocal7);
}
