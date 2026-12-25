// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99DE0;
struct Object_142C99DE0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
};

// 0x0000000142C99DE0
void* sub_0000000142C99DE0(Object_142C99DE0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 2;
    pArg1->n02 = 1;
    pArg1->n04 = 0;
    pArg1->f08 = 0.0f;
    pArg1->f0C = 0.0f;
    pArg1->n10 = 0;
    return pArg1;
}
