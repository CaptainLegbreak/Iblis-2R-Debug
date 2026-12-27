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
void sub_00000001432E2BC0(Object_1432E2BC0_1* texDesc, Object_1432E2BC0* viewDesc)
{
    if (Byte(viewDesc->n08) != Byte(9))
        texDesc->n00 = viewDesc->n08;
    if (Byte(viewDesc->n09) != Byte(136))
        texDesc->n08 = viewDesc->n09;
    if (viewDesc->n10 != 0)
        texDesc->n24 = viewDesc->n10 + viewDesc->n0C;
    if (viewDesc->n18 != 0)
    {
        texDesc->n20 = viewDesc->n18 + viewDesc->n14;
        if (Byte(texDesc->n00) == Byte(6) || Byte(texDesc->n00) == Byte(7))
            texDesc->n20 /= 6;
    }
}
