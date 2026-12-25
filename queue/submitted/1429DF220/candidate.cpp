// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DF220;
struct Object_1429DF220
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};

// 0x00000001429DF220
void sub_00000001429DF220(Object_1429DF220* pArg1, unsigned char nArg2, unsigned int nArg3, unsigned int nArg4, unsigned short nArg5, unsigned short nArg6)
{
    pArg1->n0C = nArg2;
    pArg1->n00 = (short)nArg3;
    pArg1->n02 = (short)nArg4;
    pArg1->n04 = nArg5;
    pArg1->n06 = nArg6;
}
