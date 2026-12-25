// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0F6A0;
struct Object_144F0F6A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

// 0x0000000144F0F6A0
void* sub_0000000144F0F6A0(Object_144F0F6A0* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    pArg1->n03 = 0;
    pArg1->n04 = 1;
    pArg1->n05 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    return pArg1;
}
