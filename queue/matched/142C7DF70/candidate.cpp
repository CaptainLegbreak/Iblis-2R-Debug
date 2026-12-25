// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C7DF70;
struct Object_142C7DF70_1;
struct Object_142C7DF70_2;
struct Object_142C7DF70_3;
struct Object_142C7DF70_4;
struct Object_142C7DF70_3
{
    char _unk0x00[0x40];
};
struct Object_142C7DF70_4
{
    Object_142C7DF70_3 t00;                 // 0x00
};
struct Object_142C7DF70_1
{
    char _unk0x00[0xD0];
};
struct Object_142C7DF70_2
{
    Object_142C7DF70_1 t00;                 // 0x00
};
struct Object_142C7DF70
{
    Object_142C7DF70_1 t00;                 // 0x00
    Object_142C7DF70_3 tD0;                 // 0xD0
    void* p110;                             // 0x110
};

// 0x0000000142C7DF70
void* sub_0000000142C7DF70(Object_142C7DF70* pArg1, Object_142C7DF70_2* pArg2, Object_142C7DF70_4* pArg3, void** pArg4)
{
    pArg1->t00 = pArg2->t00;
    pArg1->tD0 = pArg3->t00;
    pArg1->p110 = *pArg4;
    return pArg1;
}
