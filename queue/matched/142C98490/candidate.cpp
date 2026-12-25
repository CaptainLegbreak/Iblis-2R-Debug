// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98490;
struct Object_142C98490_1;
struct Object_142C98490_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    int n168;                               // 0x168
};
struct Object_142C98490
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    int n168;                               // 0x168
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140F7FFC0(void*, void*);   // 0x0000000140F7FFC0

// 0x0000000142C98490
void* sub_0000000142C98490(Object_142C98490* pArg1, Object_142C98490_1* pArg2)
{
    Object_142C98490* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_0000000140F7FFC0(pLocal2, &pArg2->nB8);
    pArg1->n150 = pArg2->n150;
    pArg1->n154 = pArg2->n154;
    pArg1->n158 = pArg2->n158;
    pArg1->f15C = pArg2->f15C;
    pArg1->f160 = pArg2->f160;
    pArg1->f164 = pArg2->f164;
    pArg1->n168 = pArg2->n168;
    return pArg1;
}
