// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E5E00;
struct Object_1444E5E00
{
    char _unk0x00[0x28F78];
    int n28F78;                             // 0x28F78
    int n28F7C;                             // 0x28F7C
    char _unk0x28F80[0x4460];
    int n2D3E0;                             // 0x2D3E0
    char _unk0x2D3E4[0x10];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0xC];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x34];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0xE4];
    int n2D524;                             // 0x2D524
    char _unk0x2D528[0x858EC];
    int nB2E14;                             // 0xB2E14
    char _unk0xB2E18[0x989C];
    int nBC6B4;                             // 0xBC6B4
    int nBC6B8;                             // 0xBC6B8
};

// 0x00000001444E5E00
int sub_00000001444E5E00(Object_1444E5E00* pArg1)
{
    if (pArg1->n2D3F4 == 0 && pArg1->n2D404 == 1 && pArg1->n2D43C == 3 && pArg1->n2D3E0 >= 5 && pArg1->nBC6B8 == 0 && pArg1->nBC6B4 == 0 && pArg1->nB2E14 == 0 && pArg1->n2D524 != 1 && pArg1->n28F78 >= 640 && pArg1->n28F7C >= 480)
        return 1;
    else
        return 0;
}
