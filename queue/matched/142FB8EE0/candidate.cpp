// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB8EE0;
struct Object_142FB8EE0_1;
struct Object_142FB8EE0_2;
struct Object_142FB8EE0_1
{
    char _unk0x00[0xC];
};
struct Object_142FB8EE0_2
{
    Object_142FB8EE0_1 t00;                 // 0x00
};
struct Object_142FB8EE0
{
    Object_142FB8EE0_1 t00;                 // 0x00
    float f0C;                              // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

// 0x0000000142FB8EE0
void* sub_0000000142FB8EE0(Object_142FB8EE0* pArg1, Object_142FB8EE0_2* pArg2, float* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->t00 = pArg2->t00;
    pArg1->f0C = *pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = pArg8;
    return pArg1;
}
