// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141068E60;
struct Object_141068E60_1;
struct Object_141068E60_2;
struct Object_141068E60_3;
struct Object_141068E60_3
{
    char _unk0x00[0x8C];
};
struct Object_141068E60_1
{
    char _unk0x00[0x8C];
};
struct Object_141068E60_2
{
    Object_141068E60_1 t00;                 // 0x00
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x37];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x3];
    int nF4;                                // 0xF4
    Object_141068E60_3 tF8;                 // 0xF8
};
struct Object_141068E60
{
    Object_141068E60_1 t00;                 // 0x00
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x37];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x3];
    int nF4;                                // 0xF4
    Object_141068E60_3 tF8;                 // 0xF8
};

void* sub_00000001410681A0(void*, void*);   // 0x00000001410681A0
void* sub_00000001410683A0(void*, void*);   // 0x00000001410683A0

// 0x0000000141068E60
void* sub_0000000141068E60(Object_141068E60* pArg1, Object_141068E60_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    sub_00000001410683A0(&pArg1->n90, &pArg2->n90);
    sub_00000001410681A0(&pArg1->nB8, &pArg2->nB8);
    pArg1->nF0 = pArg2->nF0;
    pArg1->nF4 = pArg2->nF4;
    pArg1->tF8 = pArg2->tF8;
    return pArg1;
}
