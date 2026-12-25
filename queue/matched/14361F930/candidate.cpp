// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361F930;
struct Object_14361F930
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

// 0x000000014361F930
void* sub_000000014361F930(Object_14361F930* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    return pArg1;
}
