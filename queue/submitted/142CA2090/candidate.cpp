// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA2090;
struct Object_142CA2090_1;
struct Object_142CA2090_2;
struct Object_142CA2090_3;
struct Object_142CA2090_4;
struct Object_142CA2090_5;
struct Object_142CA2090_4
{
    Object_142CA2090_4(void*);   // 0x00000001412CEF70
    char _unk0x00[0x1];
};
struct Object_142CA2090_3
{
    Object_142CA2090_3(void*);   // 0x0000000140FA5040
    char _unk0x00[0x1];
};
struct Object_142CA2090_2
{
    Object_142CA2090_2(void*);   // 0x0000000140FA5040
    char _unk0x00[0x1];
};
struct Object_142CA2090_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x97];
    int n2C0;                               // 0x2C0
    float f2C4;                             // 0x2C4
    int n2C8;                               // 0x2C8
    float f2CC;                             // 0x2CC
};
struct Object_142CA2090
{
    Object_142CA2090(void*);   // 0x0000000140FA5040
    char _unk0x00[0x1];
};
struct Object_142CA2090_5
{
    Object_142CA2090_5(Object_142CA2090_1* pArg2);
    Object_142CA2090 t00;                   // 0x00
    char _unk0x01[0xB7];
    Object_142CA2090_2 tB8;                 // 0xB8
    char _unk0xB9[0xB7];
    Object_142CA2090_3 t170;                // 0x170
    char _unk0x171[0xB7];
    Object_142CA2090_4 t228;                // 0x228
    char _unk0x229[0x97];
    int n2C0;                               // 0x2C0
    float f2C4;                             // 0x2C4
    int n2C8;                               // 0x2C8
    float f2CC;                             // 0x2CC
};

// 0x0000000142CA2090
Object_142CA2090_5::Object_142CA2090_5(Object_142CA2090_1* pArg2)
    : t00(&pArg2->n00),
      tB8(&pArg2->nB8),
      t170(&pArg2->n170),
      t228(&pArg2->n228)
{
    this->n2C0 = pArg2->n2C0;
    this->f2C4 = pArg2->f2C4;
    this->n2C8 = pArg2->n2C8;
    this->f2CC = pArg2->f2CC;
}
