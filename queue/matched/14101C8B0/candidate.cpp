// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101C8B0;
struct Object_14101C8B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

// 0x000000014101C8B0
void* sub_000000014101C8B0(Object_14101C8B0* pArg1)
{
    pArg1->n00 = 0x10000;
    pArg1->p08 = (void*)0x1000000;
    pArg1->p10 = (void*)0x8000;
    pArg1->n18 = 128;
    return pArg1;
}
