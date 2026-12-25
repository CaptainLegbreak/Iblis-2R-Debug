// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E0D7F0;
struct Object_140E0D7F0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};

// 0x0000000140E0D7F0
void sub_0000000140E0D7F0(Object_140E0D7F0* pArg1)
{
    if (pArg1->n14 == 0 && pArg1->n11 != 0)
        pArg1->n14 = 1;
}
