// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FB6130;
struct Object_140FB6130_1;
struct Object_140FB6130
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x417];
    unsigned char n418;                 // 0x418
    unsigned char n419;                 // 0x419
};
struct Object_140FB6130_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x417];
    unsigned char n418;                 // 0x418
    unsigned char n419;                 // 0x419
};

void sub_0000000140F67AF0(void*, void*);   // 0x0000000140F67AF0

// 0x0000000140FB6130
void* sub_0000000140FB6130(Object_140FB6130* pArg1, Object_140FB6130_1* pArg2)
{
    sub_0000000140F67AF0(&pArg1->n00, &pArg2->n00);
    pArg1->n418 = pArg2->n418;
    pArg1->n419 = pArg2->n419;
    return pArg1;
}
