// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B13350;
struct Object_142B13350
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    unsigned char n34;                      // 0x34
};

// 0x0000000142B13350
void* sub_0000000142B13350(Object_142B13350* pArg1, unsigned char nArg2, int nArg3)
{
    pArg1->n20 = -1;
    pArg1->n24 = -1;
    pArg1->n28 = nArg2;
    pArg1->n2C = nArg3;
    pArg1->n34 = 0;
    return pArg1;
}
