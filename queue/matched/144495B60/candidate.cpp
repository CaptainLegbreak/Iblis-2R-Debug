// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144495B60;
struct Object_144495B60_1;
struct Object_144495B60_1
{
    char _unk0x00[0x19624];
    unsigned char n19624;                   // 0x19624
    char _unk0x19625[0x13];
    unsigned char n19638;                   // 0x19638
    char _unk0x19639[0x2A87];
    int n1C0C0;                             // 0x1C0C0
    char _unk0x1C0C4[0x4A7];
    unsigned char n1C56B;                   // 0x1C56B
    char _unk0x1C56C[0x3];
    unsigned char n1C56F;                   // 0x1C56F
    char _unk0x1C570[0x425];
    unsigned char n1C995;                   // 0x1C995
    char _unk0x1C996[0x51E];
    int n1CEB4;                             // 0x1CEB4
    char _unk0x1CEB8[0xB8];
    unsigned char n1CF70;                   // 0x1CF70
    char _unk0x1CF71[0x40CF];
    int n21040;                             // 0x21040
    int n21044;                             // 0x21044
    char _unk0x21048[0x2AA4];
    int n23AEC;                             // 0x23AEC
    char _unk0x23AF0[0x283C];
    unsigned char n2632C;                   // 0x2632C
};
struct Object_144495B60
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x27];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3FFF];
    unsigned char n404C;                    // 0x404C
    char _unk0x404D[0x3];
    unsigned char n4050;                    // 0x4050
    char _unk0x4051[0xB];
    unsigned char n405C;                    // 0x405C
    char _unk0x405D[0x13];
    unsigned char n4070;                    // 0x4070
    char _unk0x4071[0x1F];
    int n4090;                              // 0x4090
};

// 0x0000000144495B60
void sub_0000000144495B60(Object_144495B60_1* pArg1)
{
    Object_144495B60* pLocal1 = (Object_144495B60*)(&pArg1->n1CF70);
    pLocal1->n04 = pArg1->n1CEB4;
    pLocal1->n0C = pArg1->n1C0C0;
    pLocal1->n10 = pArg1->n21044;
    pLocal1->n08 = pArg1->n21040;
    memcpy(&pLocal1->n24, (const void*)(&pArg1->n1C995), 38);
    memcpy(&pLocal1->n4C, (const void*)(&pArg1->n2632C), 0x4000);
    memcpy(&pLocal1->n404C, (const void*)(&pArg1->n1C56B), 4);
    memcpy(&pLocal1->n4050, (const void*)(&pArg1->n1C56F), 3);
    memcpy(&pLocal1->n405C, (const void*)(&pArg1->n19624), 20);
    memcpy(&pLocal1->n4070, (const void*)(&pArg1->n19638), 16);
    pLocal1->n4090 = pArg1->n23AEC;
}
