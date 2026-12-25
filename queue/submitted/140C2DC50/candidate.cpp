// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C2DC50;
struct Object_140C2DC50_1;
struct Object_140C2DC50_2;
struct Object_140C2DC50_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140C2DC50_1
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xD7];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    Object_140C2DC50_2 t13C;                // 0x13C
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                     // 0x158
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C2DC50
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xD7];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    Object_140C2DC50_2 t13C;                // 0x13C
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                     // 0x158
};
#pragma pack(pop)

void* sub_0000000140C2DAE0(void*, void*);   // 0x0000000140C2DAE0
void* sub_0000000140C2DB60(void*, void*);   // 0x0000000140C2DB60

// 0x0000000140C2DC50
void* Damage_14034DCB0(Object_140C2DC50* pArg1, Object_140C2DC50_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    void* pLocal1 = &pArg1->n40;
    sub_0000000140C2DAE0(pLocal1, &pArg2->n40);
    pArg1->n118 = pArg2->n118;
    pArg1->n11C = pArg2->n11C;
    pArg1->n120 = pArg2->n120;
    pArg1->n124 = pArg2->n124;
    pArg1->n128 = pArg2->n128;
    pArg1->n12C = pArg2->n12C;
    pArg1->n130 = pArg2->n130;
    pArg1->n134 = pArg2->n134;
    pArg1->n138 = pArg2->n138;
    pArg1->t13C = pArg2->t13C;
    pArg1->n144 = pArg2->n144;
    pArg1->n148 = pArg2->n148;
    pArg1->n149 = pArg2->n149;
    pArg1->n14C = pArg2->n14C;
    pArg1->n150 = pArg2->n150;
    void* pLocal2 = &pArg1->n158;
    sub_0000000140C2DB60(pLocal2, &pArg2->n158);
    return pArg1;
}
