// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E87570;
struct Object_142E86F10;
struct Object_142E86F10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
};

void sub_0000000142E87570(Object_142E87570*);   // 0x0000000142E87570

// 0x0000000142E86F10
void sub_0000000142E86F10(Object_142E86F10* pArg1)
{
    pArg1->n10 = 0;
    sub_0000000142E87570((Object_142E87570*)(&pArg1->n14));
    sub_0000000142E87570((Object_142E87570*)(&pArg1->n20));
    sub_0000000142E87570((Object_142E87570*)(&pArg1->n2C));
    pArg1->f00 = 1.0f;
    pArg1->f04 = 1.0f;
}
