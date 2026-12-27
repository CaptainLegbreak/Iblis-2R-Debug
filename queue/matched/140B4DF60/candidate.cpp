// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B4DF60;
struct Object_140B4DF60_1;
struct D2DrlgLevelStrc;
struct Object_140B4EB40;
struct Object_140B4DF60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_140B4DF60
{
    char _unk0x00[0x204];
    int n204;                               // 0x204
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x20];
    Object_140B4DF60* p98;                  // 0x98
};
struct Object_140B4EB40
{
    int n00;                                // 0x00
    char _unk0x04[0x54];
    Object_140B4DF60_1* p58;                // 0x58
};

void* sub_0000000140B4EB00(D2DrlgLevelStrc*);   // 0x0000000140B4EB00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4EB40(Object_140B4EB40*, int);   // 0x0000000140B4EB40

// 0x0000000140B4DF60
void sub_0000000140B4DF60(D2DrlgLevelStrc* pArg1)
{
    Object_140B4DF60* pLocal1 = pArg1->p98;
    Object_140B4EB40* pLocal2 = (Object_140B4EB40*)sub_0000000140B4EB00(pArg1);
    pLocal2->n00 |= 1;
    pLocal1->n204 = 1;
    sub_0000000140B4EB40(pLocal2, 1);
    pLocal2->p58[0].n28 = pLocal1->n204;
    pLocal2->p58[0].n04 = pArg1->n6C;
    pLocal2->p58[0].n0C = pArg1->n6C + pArg1->n74;
    pLocal2->p58[0].n00 = pArg1->n68;
    pLocal2->p58[0].n08 = pArg1->n68 + pArg1->n70;
    pLocal2->p58[0].n14 = pArg1->n6C;
    pLocal2->p58[0].n1C = pArg1->n6C + pArg1->n74;
    pLocal2->p58[0].n10 = pArg1->n68;
    pLocal2->p58[0].n18 = pArg1->n68 + pArg1->n70;
}
