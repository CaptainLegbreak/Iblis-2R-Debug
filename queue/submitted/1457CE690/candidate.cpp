// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CE690;
struct Object_1457CE690_1;
struct Object_1457CE690_1
{
    char _unk0x00[0x8];
};
struct Object_1457CE690
{
    void* p00;                              // 0x00
    Object_1457CE690_1 t08;                 // 0x08
    void* p10;                              // 0x10
};

// 0x00000001457CE690
void* sub_00000001457CE690(Object_1457CE690* pArg1, void* pArg2, Object_1457CE690_1* pArg3, void** pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *pArg3;
    pArg1->p10 = *pArg4;
    return pArg1;
}
