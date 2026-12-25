// Written from the disassembly by a translator (chat 2d-8osc).

enum class Byte : unsigned char {};
struct Object_140AF4810;
struct Object_140AF4810
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

// 0x0000000140AF4810
bool MissileLinkIsValid(Object_140AF4810* pArg1)
{
    return Byte(pArg1->n08) != Byte(0);
}
