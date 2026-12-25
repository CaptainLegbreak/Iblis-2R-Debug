// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1445098A0;
struct Object_1445098A0_1;
struct Object_1445098A0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x938CB];
    int nBC6DC;                             // 0xBC6DC
    int nBC6E0;                             // 0xBC6E0
};
struct Object_1445098A0
{
    char _unk0x00[0x370];
    int n370;                               // 0x370
    int n374;                               // 0x374
    char _unk0x378[0x41B4];
    int n452C;                              // 0x452C
};

int sub_00000001444ABA90(int, int, int);   // 0x00000001444ABA90

// 0x00000001445098A0
int sub_00000001445098A0(Object_1445098A0_1* pArg1, unsigned char nArg2)
{
    Object_1445098A0* pLocal1 = (Object_1445098A0*)(&pArg1->n28E10);
    int nLocal2 = nArg2 <= 6 ? nArg2 <= 3 ? 4 : 2 : 0;
    if (pArg1->nBC6DC != 0 && pArg1->nBC6E0 == 3)
        nLocal2 = 0;
    return sub_00000001444ABA90(pLocal1->n370, pLocal1->n374, pLocal1->n452C) >> nLocal2;
}
