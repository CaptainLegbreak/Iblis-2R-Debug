// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FDA40;
struct Object_1419FDA40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x00000001419FDA40
void* sub_00000001419FDA40(Object_1419FDA40* pArg1, unsigned char nArg2, float fArg3, float fArg4)
{
    pArg1->n00 = nArg2;
    pArg1->f04 = fArg3;
    pArg1->f08 = fArg4;
    return pArg1;
}
