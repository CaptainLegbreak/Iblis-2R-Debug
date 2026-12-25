// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14447A340;
struct Object_14447A340_1;
struct Object_14447A340_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48B3];
    int n2D6C4;                             // 0x2D6C4
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
};
struct Object_14447A340
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0xD64];
    int n10A0;                              // 0x10A0
    char _unk0x10A4[0x25];
    unsigned char n10C9;                    // 0x10C9
    char _unk0x10CA[0x1F];
    unsigned char n10E9;                    // 0x10E9
    unsigned char n10EA;                    // 0x10EA
};

// 0x000000014447A340
int sub_000000014447A340(Object_14447A340_1* pArg1)
{
    Object_14447A340* pLocal1 = (Object_14447A340*)(&pArg1->n28E10);
    return pLocal1->n338 != 0 && pArg1->n2D6C4 == 0 && pArg1->n2D6C8 == 0 && pArg1->n2D6CC == 0 && pLocal1->n10A0 == 0 && !pLocal1->n10C9 && !pLocal1->n10E9 && !pLocal1->n10EA ? 0 : 1;
}
