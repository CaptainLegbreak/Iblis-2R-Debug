// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A5CE0;
struct Object_1434A5CE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
};

int sub_00000001434A52F0(void*, void*, int);   // 0x00000001434A52F0

// 0x00000001434A5CE0
int sub_00000001434A5CE0(Object_1434A5CE0* pArg1, int nArg2)
{
    pArg1->n18 = -1;
    return sub_00000001434A52F0(pArg1, pArg1->p08, nArg2);
}
