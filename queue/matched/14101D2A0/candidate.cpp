// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D2A0;
struct Object_14101D2A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    void* p08;                              // 0x08
};

// 0x000000014101D2A0
void* sub_000000014101D2A0(Object_14101D2A0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->p08 = nullptr;
    return pArg1;
}
