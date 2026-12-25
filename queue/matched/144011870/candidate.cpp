// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144011870;
struct Object_144011870_1;
struct Object_144011870_2;
struct Object_144011870_3;
struct Object_144011870_2
{
    Object_144011870_2(void*);   // 0x00000001403BFE60
    char _unk0x00[0x1];
};
struct Object_144011870_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    float f54;                              // 0x54
};
struct Object_144011870
{
    Object_144011870(void*);   // 0x00000001403BFE60
    char _unk0x00[0x1];
};
struct Object_144011870_3
{
    Object_144011870_3(Object_144011870_1* pArg2);
    Object_144011870 t00;                   // 0x00
    char _unk0x01[0x27];
    Object_144011870_2 t28;                 // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    float f54;                              // 0x54
};

// 0x0000000144011870
Object_144011870_3::Object_144011870_3(Object_144011870_1* pArg2)
    : t00(&pArg2->n00),
      t28(&pArg2->n28)
{
    this->n50 = pArg2->n50;
    this->f54 = pArg2->f54;
}
