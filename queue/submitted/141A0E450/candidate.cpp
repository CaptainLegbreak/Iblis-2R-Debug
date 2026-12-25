// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0E450;
struct Object_141A0E450
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
};

bool sub_0000000141A0E670(void*, unsigned char, unsigned char);   // 0x0000000141A0E670

// 0x0000000141A0E450
bool sub_0000000141A0E450(Object_141A0E450* pArg1, int nArg2)
{
    return sub_0000000141A0E670(pArg1, pArg1->n51, (unsigned char)nArg2);
}
