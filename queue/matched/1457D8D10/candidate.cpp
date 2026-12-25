// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D8D10;
struct Object_1457D8D10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x87];
    unsigned char nC8;                  // 0xC8
};

void sub_0000000145157B40(void*);   // 0x0000000145157B40
float sub_0000000145157EA0(void*);   // 0x0000000145157EA0
void sub_00000001457D8920(void*);   // 0x00000001457D8920
void sub_00000001457D8CB0(void*);   // 0x00000001457D8CB0
void sub_00000001457D8E30(void*);   // 0x00000001457D8E30

// 0x00000001457D8D10
void sub_00000001457D8D10(Object_1457D8D10* pArg1)
{
    sub_0000000145157B40(&pArg1->nC8);
    sub_0000000145157EA0(&pArg1->n40);
    sub_00000001457D8CB0(&pArg1->n30);
    sub_00000001457D8920(&pArg1->n08);
    sub_00000001457D8E30(pArg1);
}
