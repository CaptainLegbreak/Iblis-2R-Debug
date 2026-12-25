// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D15A0;
struct Object_1412D15A0_1;
struct Object_1412D15A0_2;
struct Object_1412D15A0_2
{
    char _unk0x00[0xA0];
};
struct Object_1412D15A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_1412D15A0_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};
struct Object_1412D15A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_1412D15A0_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};

void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
void* sub_00000001412CFC50(void*, void*);   // 0x00000001412CFC50
void* sub_00000001412CFFA0(void*, void*);   // 0x00000001412CFFA0

// 0x00000001412D15A0
void* sub_00000001412D15A0(Object_1412D15A0* pArg1, Object_1412D15A0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t10 = pArg2->t10;
    sub_00000001412CFC50(&pArg1->nB0, &pArg2->nB0);
    sub_00000001412CFFA0(&pArg1->nB8, &pArg2->nB8);
    sub_00000001412CFB30(&pArg1->nC8, &pArg2->nC8);
    return pArg1;
}
