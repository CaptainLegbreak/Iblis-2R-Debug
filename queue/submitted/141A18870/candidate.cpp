// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A18870;
struct Object_141A18870
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};

// 0x0000000141A18870
int sub_0000000141A18870(Object_141A18870* pArg1)
{
    int nLocal1 = (pArg1->n1A & 6) >> 1;
    return nLocal1;
}
