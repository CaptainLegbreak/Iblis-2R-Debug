// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1406413C0;
struct Object_1406413C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

// 0x00000001406413C0
bool sub_00000001406413C0(void* pArg1, Object_1406413C0* pArg2)
{
    return Byte(pArg2->n08) != Byte(0) ? true : false;
}
