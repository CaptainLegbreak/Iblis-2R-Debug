// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140520830;
struct Object_140520830
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};

// 0x0000000140520830
bool sub_0000000140520830(Object_140520830* pArg1)
{
    return pArg1->n08 && pArg1->n09;
}
