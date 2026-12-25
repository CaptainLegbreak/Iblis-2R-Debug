// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14095E770;
struct Object_14095E770
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};

// 0x000000014095E770
bool sub_000000014095E770(Object_14095E770* pArg1)
{
    return Byte(pArg1->n09) == Byte(0);
}
