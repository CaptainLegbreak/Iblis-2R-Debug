// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145205330;
struct Object_145205330
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};

void sub_0000000140345930(void*);   // 0x0000000140345930
void sub_0000000145205240(void*);   // 0x0000000145205240
void sub_0000000145205290(void*);   // 0x0000000145205290
void sub_0000000145205480(void*);   // 0x0000000145205480

// 0x0000000145205330
void sub_0000000145205330(Object_145205330* pArg1)
{
    sub_0000000145205480(&pArg1->n30);
    sub_0000000140345930(&pArg1->n08);
    sub_0000000145205290(&pArg1->n10);
    sub_0000000145205240(pArg1);
}
