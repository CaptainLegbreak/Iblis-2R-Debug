// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452471C0;
struct Object_1452471C0_1;
struct Object_1452471C0_2;
struct Object_1452471C0_2
{
    char _unk0x00[0x50];
};
struct Object_1452471C0_1
{
    char _unk0x00[0x40];
};
struct Object_1452471C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1452471C0_1 t10;                 // 0x10
    Object_1452471C0_2 t50;                 // 0x50
};

// 0x00000001452471C0
void* sub_00000001452471C0(Object_1452471C0* pArg1, void* pArg2, void** pArg3, Object_1452471C0_1* pArg4, Object_1452471C0_2* pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->t10 = *pArg4;
    pArg1->t50 = *pArg5;
    return pArg1;
}
