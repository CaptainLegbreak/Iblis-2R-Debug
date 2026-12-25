// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142CC36F0;
struct Object_142CC36F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

// 0x0000000142CC36F0
void* sub_0000000142CC36F0(Object_142CC36F0* pArg1, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
    default:
        return pArg1;
    case Byte(1):
        return &pArg1->n10;
    case Byte(2):
        return &pArg1->n20;
    case Byte(3):
        return &pArg1->n30;
    }
}
