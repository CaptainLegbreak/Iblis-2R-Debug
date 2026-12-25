// The code of 0x0000000140FE88D0 with other addresses and constants; the names are placeholders.
struct Object_140FB5D20;
struct Object_140FB5D20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                     // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                     // 0x20
};

void sub_0000000140FB5C50(void*);   // 0x0000000140FB5C50
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_0000000140678E30(void*);   // 0x0000000140678E30

// 0x0000000140FB5D20
void sub_0000000140FB5D20(Object_140FB5D20* pArg1)
{
    sub_0000000140FB5C50(&pArg1->n20);
    sub_0000000140678E30(&pArg1->n18);
    sub_00000001404B6510(&pArg1->n08);
    sub_0000000140678E30(&pArg1->n00);
}
