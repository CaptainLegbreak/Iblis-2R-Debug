// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143CE3FD0;
struct Object_143CE3FD0_1;
struct Object_143CE3FD0_1
{
    char _unk0x00[0x1];
};
struct Object_143CE3FD0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
};

// 0x0000000143CE3FD0
int sub_0000000143CE3FD0(Object_143CE3FD0_1*** pArg1, Object_143CE3FD0* pArg2)
{
    if (Byte(pArg2->n10) == Byte(1))
        ++**pArg1;
    return pArg2->n00;
}
