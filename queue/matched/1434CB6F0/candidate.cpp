// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CB6F0;
struct Object_1434CB6F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
};

// 0x00000001434CB6F0
void sub_00000001434CB6F0(Object_1434CB6F0* pArg1, int nArg2)
{
    pArg1->n10 = 1;
    pArg1->n14 = nArg2;
    pArg1->n08 = pArg1->n08 * 37 + nArg2;
}
