// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1432E2BC0;
struct Object_1432E2BC0_1;
struct Object_1432E2BC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned int n20;                       // 0x20
    int n24;                                // 0x24
};
struct Object_1432E2BC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

// 0x00000001432E2BC0
void sub_00000001432E2BC0(Object_1432E2BC0_1* pArg1, Object_1432E2BC0* pArg2)
{
    if (Byte(pArg2->n08) != Byte(9))
        pArg1->n00 = pArg2->n08;
    if (Byte(pArg2->n09) != Byte(136))
        pArg1->n08 = pArg2->n09;
    if (pArg2->n10 != 0)
        pArg1->n24 = pArg2->n10 + pArg2->n0C;
    if (pArg2->n18 != 0)
    {
        pArg1->n20 = pArg2->n18 + pArg2->n14;
        if (Byte(pArg1->n00) == Byte(6) || Byte(pArg1->n00) == Byte(7))
            pArg1->n20 /= 6;
    }
}
