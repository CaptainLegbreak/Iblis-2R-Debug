// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgStrc;
struct D2DrlgStrc
{
    char _unk0x00[0x864];
    unsigned char n864;                 // 0x864
};

int DrlgTestClient(void*);   // 0x00000001409A7A30
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD7B0
void sub_00000001409AD7B0(D2DrlgStrc* pArg1)
{
    pArg1->n864 = DrlgTestClient(pArg1) ? (unsigned char)5 : (unsigned char)7;
}
