// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D50390;
struct Object_142D50390
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
};

void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20
void sub_0000000142D501B0(void*);   // 0x0000000142D501B0
void sub_0000000142D50250(void*);   // 0x0000000142D50250

// 0x0000000142D50390
void sub_0000000142D50390(Object_142D50390* pArg1)
{
    sub_0000000142CA0E20(&pArg1->n48);
    sub_0000000142D50250(&pArg1->n28);
    sub_0000000142D501B0(&pArg1->n10);
}
