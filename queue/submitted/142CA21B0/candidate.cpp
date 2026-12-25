// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA21B0;
struct Object_142CA21B0_1;
struct Object_142CA21B0_2;
struct Object_142CA21B0_3;
struct Object_142CA21B0_2
{
    Object_142CA21B0_2(void*);   // 0x00000001412CEF70
    char _unk0x00[0x1];
};
struct Object_142CA21B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    int n168;                               // 0x168
};
struct Object_142CA21B0
{
    Object_142CA21B0(void*);   // 0x0000000140FA5040
    char _unk0x00[0x1];
};
struct Object_142CA21B0_3
{
    Object_142CA21B0_3(Object_142CA21B0_1* pArg2);
    Object_142CA21B0 t00;                   // 0x00
    char _unk0x01[0xB7];
    Object_142CA21B0_2 tB8;                 // 0xB8
    char _unk0xB9[0x97];
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    int n168;                               // 0x168
};

// 0x0000000142CA21B0
Object_142CA21B0_3::Object_142CA21B0_3(Object_142CA21B0_1* pArg2)
    : t00(&pArg2->n00),
      tB8(&pArg2->nB8)
{
    this->n150 = pArg2->n150;
    this->n154 = pArg2->n154;
    this->n158 = pArg2->n158;
    this->f15C = pArg2->f15C;
    this->f160 = pArg2->f160;
    this->f164 = pArg2->f164;
    this->n168 = pArg2->n168;
}
