// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA38B0;
struct Object_140FA38B0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xCAF];
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0xB];
    float fD4C;                             // 0xD4C
    float fD50;                             // 0xD50
    char _unk0xD54[0xFC];
    int nE50;                               // 0xE50
    char _unk0xE54[0x40];
    int nE94;                               // 0xE94
};

int sub_000000014103F0B0(int, void*, float, void*, float);   // 0x000000014103F0B0

// 0x0000000140FA38B0
void sub_0000000140FA38B0(Object_140FA38B0* pArg1)
{
    pArg1->nE94 = 1;
    pArg1->nE50 = sub_000000014103F0B0(pArg1->n88, &pArg1->nD40, pArg1->fD4C, &pArg1->n90, pArg1->fD50);
}
