// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143CE4020;
struct Object_143CE4020
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

// 0x0000000143CE4020
bool sub_0000000143CE4020(void* pArg1, Object_143CE4020* pArg2)
{
    return Byte(pArg2->n10) == Byte(1);
}
