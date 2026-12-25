// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436CBF70)(int, int);
struct Object_1436CBF70;
struct Object_1436CBF70
{
    char _unk0x00[0x1B8];
    void* p1B8;                             // 0x1B8
};

extern Fn_1436CBF70 g_0000000149ADA090;   // 0x0000000149ADA090

// 0x00000001436CBF70
int sub_00000001436CBF70(Object_1436CBF70* pArg1, void* pArg2)
{
    do
    {
    } while (0);
    void* pLocal1 = g_0000000149ADA090(1, 40);
    if (!pLocal1)
        return 27;
    pArg1->p1B8 = pLocal1;
    return 0;
}
