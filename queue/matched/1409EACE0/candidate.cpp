// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EACE0;
struct Object_1409EACE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

extern void* g_0000000149999640[];   // 0x0000000149999640
extern Object_1409EACE0 g_0000000149E91320[];   // 0x0000000149E91320

// 0x00000001409EACE0
int sub_00000001409EACE0(int nArg1, void** pArg2)
{
    *pArg2 = g_0000000149999640[nArg1];
    return g_0000000149E91320[nArg1].n08;
}
