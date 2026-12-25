// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140679200;
struct Object_140679200
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                  // 0xA8
};

void sub_00000001406791D0(void*);   // 0x00000001406791D0
void sub_0000000140679350(void*);   // 0x0000000140679350

// 0x0000000140679200
void sub_0000000140679200(Object_140679200* pArg1)
{
    sub_00000001406791D0(&pArg1->nA8);
    sub_00000001406791D0(&pArg1->n88);
    sub_00000001406791D0(&pArg1->n68);
    sub_0000000140679350(pArg1);
}
