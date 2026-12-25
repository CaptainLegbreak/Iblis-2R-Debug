// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0E3D0;
struct Object_141A0E3D0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

bool sub_0000000141A0E670(void*, unsigned char, unsigned char);   // 0x0000000141A0E670

// 0x0000000141A0E3D0
bool sub_0000000141A0E3D0(Object_141A0E3D0* pArg1, int nArg2)
{
    return sub_0000000141A0E670(pArg1, pArg1->n50, (unsigned char)nArg2);
}
