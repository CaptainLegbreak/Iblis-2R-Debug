// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7A1C0;
struct Object_140B7A1C0_1;
struct Object_140B7A1C0_1
{
    char _unk0x00[0x400];
    Object_140B7A1C0* ap400[1];             // 0x400
};
struct Object_140B7A1C0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x54];
    Object_140B7A1C0* p58;                  // 0x58
};

extern int g_0000000145CFE5A0[];   // 0x0000000145CFE5A0
extern int g_0000000145CFE7A0[];   // 0x0000000145CFE7A0

// 0x0000000140B7A1C0
void sub_0000000140B7A1C0(Object_140B7A1C0_1* pArg1, Object_140B7A1C0* pArg2)
{
    int nLocal1 = g_0000000145CFE5A0[pArg2->n00 & 0x7F] + g_0000000145CFE7A0[pArg2->n02 & 0x7F] & 0x7F;
    pArg2->p58 = pArg1->ap400[nLocal1];
    pArg1->ap400[nLocal1] = pArg2;
}
