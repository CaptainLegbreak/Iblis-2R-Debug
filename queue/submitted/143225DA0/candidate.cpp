// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321D5A0;
struct Object_143225DA0;
struct Object_143225DA0_1;
struct Object_143225DA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143225DA0* p10;                  // 0x10
};
struct Object_143225DA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_14321D5A0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1E8];
    int n204;                               // 0x204
    char _unk0x208[0x8];
    int n210;                               // 0x210
    char _unk0x214[0x4];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x2F];
    unsigned int n250;                      // 0x250
    char _unk0x254[0x4];
    Object_143225DA0* p258;                 // 0x258
    char _unk0x260[0x8];
    int n268;                               // 0x268
    int n26C;                               // 0x26C
    Object_143225DA0_1* p270;               // 0x270
};

unsigned char sub_000000014321D5A0(Object_14321D5A0*, int, int);   // 0x000000014321D5A0

// 0x0000000143225DA0
void sub_0000000143225DA0(Object_14321D5A0* pArg1)
{
    Object_143225DA0* pLocal1 = pArg1->p258;
    for (Object_143225DA0* pLocal2 = &pLocal1[(unsigned long long)pArg1->n250]; pLocal1 < pLocal2; ++pLocal1)
    {
        if (pLocal1->n0C == pArg1->n218 && pLocal1->n10)
        {
            if (pArg1->n268 >= pArg1->n26C)
            {
                pArg1->n18 = 130;
                return;
            }
            Object_143225DA0_1* pLocal3 = &pArg1->p270[pArg1->n268];
            ++pArg1->n268;
            pLocal3->n00 = pArg1->n204;
            pLocal3->n04 = pArg1->n210 + 1;
            pLocal3->n08 = 1;
            pLocal3->p10 = pLocal1;
            sub_000000014321D5A0(pArg1, pLocal1->n00, pLocal1->n04);
            pArg1->n220 = 0;
            return;
        }
    }
    pArg1->n18 = 128;
}
