// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143F25310;
struct Object_143F25310
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

// 0x0000000143F25310
bool sub_0000000143F25310(Object_143F25310* pArg1)
{
    return Byte(pArg1->n08) == Byte(2);
}
