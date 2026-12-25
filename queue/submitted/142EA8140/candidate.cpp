// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA8140;
struct Object_142EA8140
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};

// 0x0000000142EA8140
bool sub_0000000142EA8140(Object_142EA8140* pArg1)
{
    return (pArg1->n1A & 4) != 0 ? true : false;
}
