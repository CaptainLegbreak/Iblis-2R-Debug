// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321D5A0;
struct Object_14321FDE0;
struct Object_14321FDE0_1;
struct Object_14321FDE0_2;
struct Object_14321FDE0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14321FDE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_14321FDE0_2* p10;                // 0x10
};
struct Object_14321FDE0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1F4];
    int n210;                               // 0x210
    char _unk0x214[0xC];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x47];
    int n268;                               // 0x268
    char _unk0x26C[0x4];
    Object_14321FDE0_1* p270;               // 0x270
};

unsigned char sub_000000014321D5A0(Object_14321D5A0*, int, int);   // 0x000000014321D5A0

// 0x000000014321FDE0
void sub_000000014321FDE0(Object_14321FDE0* pArg1)
{
    if (pArg1->n268 <= 0)
    {
        pArg1->n18 = 136;
        return;
    }
    --pArg1->n268;
    Object_14321FDE0_1* pLocal1 = &pArg1->p270[pArg1->n268];
    --pLocal1->n08;
    pArg1->n220 = 0;
    if (pLocal1->n08 > 0)
    {
        ++pArg1->n268;
        pArg1->n210 = pLocal1->p10->n04;
        return;
    }
    sub_000000014321D5A0((Object_14321D5A0*)pArg1, pLocal1->n00, pLocal1->n04);
}
