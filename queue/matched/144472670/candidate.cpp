// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472670;
struct Object_144472670
{
    char _unk0x00[0x2D6D0];
    int n2D6D0;                             // 0x2D6D0
    int n2D6D4;                             // 0x2D6D4
    int n2D6D8;                             // 0x2D6D8
    int n2D6DC;                             // 0x2D6DC
};

// 0x0000000144472670
void sub_0000000144472670(Object_144472670* pArg1, int nArg2)
{
    pArg1->n2D6D8 = nArg2 & 2 ? 1 : 0;
    pArg1->n2D6DC = nArg2 & 4 ? 1 : 0;
    pArg1->n2D6D4 = nArg2 & 1 ? 1 : 0;
    pArg1->n2D6D0 = 1;
}
