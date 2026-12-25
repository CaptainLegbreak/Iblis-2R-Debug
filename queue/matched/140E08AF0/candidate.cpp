// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E08AF0;
struct Object_140E08AF0
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};

extern Object_140E08AF0 g_00000001499DCDB0[];   // 0x00000001499DCDB0
extern int g_00000001499DCEC8;   // 0x00000001499DCEC8

// 0x0000000140E08AF0
int sub_0000000140E08AF0(short nArg1)
{
    for (int nLocal1 = 0; nLocal1 < g_00000001499DCEC8; ++nLocal1)
    {
        if (g_00000001499DCDB0[nLocal1].n00 == nArg1)
            return g_00000001499DCDB0[nLocal1].n04;
    }
    return 0;
}
