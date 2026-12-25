// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452491A0;
struct Object_1452491A0_1;
struct Object_1452491A0_2;
struct Object_1452491A0_1
{
    char _unk0x00[0x8];
};
struct Object_1452491A0_2
{
    Object_1452491A0_1 t00;                 // 0x00
};
struct Object_1452491A0
{
    Object_1452491A0_1 t00;                 // 0x00
    void* p08;                              // 0x08
};

// 0x00000001452491A0
void* sub_00000001452491A0(Object_1452491A0* pArg1, Object_1452491A0_2* pArg2, void* pArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p08 = pArg3;
    return pArg1;
}
