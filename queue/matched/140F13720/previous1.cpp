// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F13720;
struct Object_140F13720
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};

// 0x0000000140F13720
bool sub_0000000140F13720(Object_140F13720* pArg1)
{
    if (pArg1->n11 != 0 && pArg1->n14 >= 4)
        return true;
    return false;
}
