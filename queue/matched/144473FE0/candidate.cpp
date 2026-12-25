// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144473FE0;
struct Object_144473FE0_1;
struct Object_144473FE0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x944];
};
#pragma pack(push, 1)
struct Object_144473FE0
{
    char _unk0x00[0x2D4AC];
    int an2D4AC[1];                         // 0x2D4AC
    char _unk0x2D4B0[0x218];
    int n2D6C8;                             // 0x2D6C8
    char _unk0x2D6CC[0x847E8];
    int nB1EB4;                             // 0xB1EB4
    char _unk0xB1EB8[0xF5C];
    int nB2E14;                             // 0xB2E14
    int nB2E18;                             // 0xB2E18
    char _unk0xB2E1C[0x1830];
    Object_144473FE0_1 atB464C[1];          // 0xB464C
    char _unk0xB4F94[0x7714];
    int nBC6A8;                             // 0xBC6A8
};
#pragma pack(pop)

int sub_0000000144473C00(void*);   // 0x0000000144473C00

// 0x0000000144473FE0
int sub_0000000144473FE0(Object_144473FE0* pArg1)
{
    return pArg1->nBC6A8 == 0 && pArg1->n2D6C8 != 0 && pArg1->nB1EB4 != 0 && (pArg1->nB2E14 == 0 || sub_0000000144473C00(pArg1) && pArg1->nB2E18 == 0 && pArg1->atB464C[0].n00 >= 0 && pArg1->an2D4AC[0] != 0) ? 1 : 0;
}
