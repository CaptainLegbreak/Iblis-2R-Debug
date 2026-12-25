// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142B42460;
struct Object_142B42460
{
    char _unk0x00[0xBC];
    unsigned char nBC;                      // 0xBC
};

// 0x0000000142B42460
bool sub_0000000142B42460(unsigned char* pArg1, Object_142B42460* pArg2)
{
    return Byte(pArg2->nBC) == Byte(*pArg1);
}
