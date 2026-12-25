// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144476FE0;
struct Object_144476FE0_1;
struct Object_144476FE0_2;
struct Object_144476FE0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_144476FE0_1
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x85368];
    unsigned char nB2760;                   // 0xB2760
};
struct Object_144476FE0
{
    char _unk0x00[0x2FC];
    unsigned char n2FC;                     // 0x2FC
};

// 0x0000000144476FE0
int sub_0000000144476FE0(Object_144476FE0_1* pArg1)
{
    Object_144476FE0* pLocal1 = (Object_144476FE0*)(&pArg1->nB2760);
    Object_144476FE0_2* pLocal2 = (Object_144476FE0_2*)(&pLocal1->n2FC);
    if (pArg1->n2D3F4 == 2 && pLocal2->n00 == pLocal2->n01)
        return 1;
    else
        return 0;
}
