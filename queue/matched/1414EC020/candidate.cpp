// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414EC020;
struct Object_1414EC020_1;
struct Object_1414EC020_2;
struct Object_1414EC020_2
{
    char _unk0x00[0xA0];
};
struct Object_1414EC020_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_1414EC020_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
};
struct Object_1414EC020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_1414EC020_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
};

void sub_00000001415112C0(void*, int);   // 0x00000001415112C0
void* sub_00000001415114F0(void*, int);   // 0x00000001415114F0
void sub_000000014151FE30(void*, int);   // 0x000000014151FE30
void* sub_000000014152D000(void*, void*);   // 0x000000014152D000

// 0x00000001414EC020
void sub_00000001414EC020(Object_1414EC020_1* pArg1, int nArg2, void* pArg3)
{
    Object_1414EC020* pLocal1 = (Object_1414EC020*)sub_00000001415114F0(pArg3, nArg2);
    pLocal1->n00 = pArg1->n00;
    pLocal1->t10 = pArg1->t10;
    sub_000000014152D000(&pLocal1->nB0, &pArg1->nB0);
    sub_00000001415112C0(pArg3, nArg2);
    sub_000000014151FE30(pArg3, nArg2);
}
