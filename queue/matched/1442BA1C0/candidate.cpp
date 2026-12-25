// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BA1C0;
struct Object_1442BA1C0
{
    char _unk0x00[0xBC4];
    int nBC4;                               // 0xBC4
    int nBC8;                               // 0xBC8
    int nBCC;                               // 0xBCC
    char _unk0xBD0[0x30];
    int nC00;                               // 0xC00
    char _unk0xC04[0x161C];
    int n2220;                              // 0x2220
};

// 0x00000001442BA1C0
void sub_00000001442BA1C0(Object_1442BA1C0* pArg1)
{
    switch (pArg1->n2220)
    {
    case 0:
        pArg1->nBC4 = 0;
        pArg1->nC00 = 0;
        pArg1->nBC8 = 0;
        pArg1->nBCC = 0;
        return;
    case 1:
        pArg1->nBC4 = 0;
        pArg1->nC00 = 1;
        pArg1->nBC8 = 1;
        pArg1->nBCC = 0;
        return;
    case 2:
        pArg1->nBC4 = 1;
        pArg1->nC00 = 0;
        pArg1->nBC8 = 1;
        pArg1->nBCC = 0;
        return;
    case 3:
        pArg1->nBC4 = 1;
        pArg1->nC00 = 1;
        pArg1->nBC8 = 1;
        pArg1->nBCC = 1;
        return;
    }
    pArg1->nBC4 = 0;
    pArg1->nC00 = 0;
    pArg1->nBC8 = 0;
    pArg1->nBCC = 0;
}
