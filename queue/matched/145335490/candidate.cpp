// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145335490;
struct Object_145335490
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned short n06;                     // 0x06
};

// 0x0000000145335490
void sub_0000000145335490(unsigned char nArg1, Object_145335490* pArg2, unsigned char nArg3, unsigned short nArg4)
{
    pArg2->n04 = nArg1;
    pArg2->n05 = nArg3;
    pArg2->n06 = nArg4;
    pArg2->n00 = 0;
}
