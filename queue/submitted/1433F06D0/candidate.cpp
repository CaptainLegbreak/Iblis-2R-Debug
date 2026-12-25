// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_1433F06D0)(void*, int);
struct Object_1433F06D0;
struct Object_1433F06D0
{
    char _unk0x00[0x108];
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    char _unk0x114[0x4];
    Fn_1433F06D0 p118;                      // 0x118
    void* p120;                             // 0x120
};

// 0x00000001433F06D0
void sub_00000001433F06D0(Object_1433F06D0* pArg1, int* pArg2)
{
    pArg1->n110 = 0x2710;
    ++pArg1->n10C;
    if (pArg1->p118 && !pArg1->p118(pArg1->p120, pArg1->n10C))
    {
        *pArg2 = 0x10313;
        return;
    }
    if (pArg1->n108 > 0 && pArg1->n10C >= pArg1->n108)
        *pArg2 = 0x10312;
}
