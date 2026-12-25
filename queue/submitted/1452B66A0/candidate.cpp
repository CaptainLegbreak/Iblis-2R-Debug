// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452B66A0;
struct Object_1452B66A0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                  // 0x90
};

void sub_00000001452C6D20(void*);   // 0x00000001452C6D20
void sub_00000001452CBC50(void*);   // 0x00000001452CBC50

// 0x00000001452B66A0
void sub_00000001452B66A0(Object_1452B66A0* pArg1)
{
    pArg1->n50 = 0;
    sub_00000001452CBC50(&pArg1->n90);
    sub_00000001452C6D20(&pArg1->n58);
}
