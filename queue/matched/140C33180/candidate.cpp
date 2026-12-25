// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C33180;
struct Object_140C33180_1;
struct UNIT;
struct Object_140C33180_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C33180
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80

// 0x0000000140C33180
void sub_0000000140C33180(Object_140C33180_1* pArg1, UNIT* pArg2, Object_140C33180* pArg3)
{
    if (!pArg2)
        return;
    pArg3->n18 = 0;
    pArg3->n20 = 0;
    pArg3->n2C = 0;
    pArg3->n30 = 0;
    pArg3->n34 = 0;
    pArg3->n38 = 0;
    pArg3->n120 = 0;
    pArg3->n124 = 0;
    pArg3->n128 = 0;
    pArg3->n12C = 0;
    pArg3->n24 = 0;
    pArg3->n00 &= -1793;
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 928);
    unsigned char nLocal2 = pArg1->n106;
    switch (Byte(sub_0000000140AF3C80(nLocal2, nLocal1)))
    {
    case Byte(4):
        pArg3->n3C = 0;
        pArg3->n28 = 0;
        return;
    case Byte(5):
        pArg3->n118 = 0;
        pArg3->n28 = 0;
        pArg3->n11C = 0;
        return;
    case Byte(11):
        pArg3->n118 = 0;
        pArg3->n3C = 0;
        pArg3->n11C = 0;
        return;
    case Byte(12):
        pArg3->n28 = 0;
        pArg3->n3C = 0;
        return;
    }
    pArg3->n118 = 0;
    pArg3->n28 = 0;
    pArg3->n3C = 0;
    pArg3->n11C = 0;
}
