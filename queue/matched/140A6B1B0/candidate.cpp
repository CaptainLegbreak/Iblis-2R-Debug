// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140A6B1B0;
struct Object_140A6B1B0
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};

// 0x0000000140A6B1B0
int sub_0000000140A6B1B0(Object_140A6B1B0* pArg1)
{
    return Byte(pArg1->n0A) == Byte(1) ? 1 : 0;
}
