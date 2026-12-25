// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE3270;
struct Object_142FE3270
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
};

// 0x0000000142FE3270
void* sub_0000000142FE3270(Object_142FE3270* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n02 = 1;
    pArg1->n03 = 1;
    pArg1->n04 = 0;
    pArg1->n05 = 1;
    pArg1->n08 = 2;
    return pArg1;
}
