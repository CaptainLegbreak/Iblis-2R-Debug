// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729F10;
struct Object_143729F10_1;
struct Object_143729F10_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x3];
};
struct Object_143729F10
{
    char _unk0x00[0x15];
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1F];
    Object_143729F10_1 at36[1];             // 0x36
};

// 0x0000000143729F10
unsigned char sub_0000000143729F10(Object_143729F10* pArg1, int* pArg2, int* pArg3)
{
    if (pArg1->at36[0].n00 || pArg1->at36[0].n02 || pArg1->at36[0].n04)
    {
        Object_143729F10_1* pLocal1 = &pArg1->at36[0];
        *pArg2 = (pLocal1->n0E & 0xF0) << 4 | pLocal1->n0C;
        *pArg3 = (pLocal1->n0E & 0xF) << 8 | pLocal1->n0D;
    }
    else
    {
        *pArg2 = pArg1->n15 * 10;
        *pArg3 = pArg1->n16 * 10;
    }
    return 1;
}
