// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F60350;
struct Object_143F60350
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    float f08;                              // 0x08
};

// 0x0000000143F60350
void* sub_0000000143F60350(Object_143F60350* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 1;
    pArg1->f08 = 0.0f;
    return pArg1;
}
