// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144049250;
struct Object_144049250
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
};

void sub_0000000141575B30(void*);   // 0x0000000141575B30
void sub_0000000144030B90(void*);   // 0x0000000144030B90
void sub_0000000144032070(void*);   // 0x0000000144032070

// 0x0000000144049250
void sub_0000000144049250(Object_144049250* pArg1)
{
    sub_0000000144032070(&pArg1->n30);
    sub_0000000141575B30(&pArg1->n20);
    sub_0000000144032070(&pArg1->n10);
    sub_0000000144030B90(&pArg1->n00);
}
