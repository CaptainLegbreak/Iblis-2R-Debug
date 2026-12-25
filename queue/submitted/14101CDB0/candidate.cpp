// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101CDB0;
struct Object_14101CDB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

// 0x000000014101CDB0
void* sub_000000014101CDB0(Object_14101CDB0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = (void*)0xF4240;
    return pArg1;
}
