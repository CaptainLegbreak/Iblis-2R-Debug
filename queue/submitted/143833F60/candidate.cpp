// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143833F60;
struct Object_143833F60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

// 0x0000000143833F60
void* sub_0000000143833F60(Object_143833F60* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    pArg1->p08 = pArg2;
    return pArg1;
}
