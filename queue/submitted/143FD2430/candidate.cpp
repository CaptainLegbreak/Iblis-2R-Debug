// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FD2430;
struct Object_143FD2430
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

// 0x0000000143FD2430
bool sub_0000000143FD2430(Object_143FD2430* pArg1)
{
    return Byte(pArg1->n28) == Byte(1);
}
