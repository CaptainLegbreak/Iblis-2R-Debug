// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414EBF30;
struct Object_1414EBF30_1;
struct Object_1414EBF30_2;
struct Object_1414EBF30_2
{
    char _unk0x00[0xA0];
};
struct Object_1414EBF30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_1414EBF30_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
};
struct Object_1414EBF30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_1414EBF30_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000141511590(void*, int);   // 0x0000000141511590
void sub_000000014151FDE0(void*, int);   // 0x000000014151FDE0
void* sub_000000014152D000(void*, void*);   // 0x000000014152D000

// 0x00000001414EBF30
void sub_00000001414EBF30(Object_1414EBF30_1* pArg1, int nArg2, void* pArg3)
{
    Object_1414EBF30* pLocal1 = (Object_1414EBF30*)sub_0000000141511590(pArg3, nArg2);
    pLocal1->n00 = pArg1->n00;
    pLocal1->t10 = pArg1->t10;
    sub_000000014152D000(&pLocal1->nB0, &pArg1->nB0);
    sub_000000014151FDE0(pArg3, nArg2);
}
