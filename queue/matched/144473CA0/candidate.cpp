// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144473CA0;
struct Object_144473CA0
{
    char _unk0x00[0x2D3F0];
    int n2D3F0;                             // 0x2D3F0
    char _unk0x2D3F4[0xC];
    int n2D400;                             // 0x2D400
    char _unk0x2D404[0xA8];
    int an2D4AC[1];                         // 0x2D4AC
    char _unk0x2D4B0[0x24];
    int n2D4D4;                             // 0x2D4D4
    char _unk0x2D4D8[0x85940];
    int nB2E18;                             // 0xB2E18
};

int sub_0000000144473C00(void*);   // 0x0000000144473C00

// 0x0000000144473CA0
int sub_0000000144473CA0(Object_144473CA0* pArg1)
{
    return pArg1->n2D3F0 != 2 && pArg1->n2D400 > 0 && pArg1->n2D4D4 != 0 && (!sub_0000000144473C00(pArg1) || pArg1->an2D4AC[pArg1->nB2E18] != 0) ? 1 : 0;
}
