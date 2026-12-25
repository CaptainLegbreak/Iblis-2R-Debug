// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143973350;
struct Object_143973350_1;
struct Object_143973350_1
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
    int n98;                                // 0x98
    char _unk0x9C[0x4];
    int* pA0;                               // 0xA0
    int* pA8;                               // 0xA8
};
struct Object_143973350
{
    char _unk0x00[0x8];
    Object_143973350_1* p08;                // 0x08
};

// 0x0000000143973350
bool sub_0000000143973350(Object_143973350* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    return nArg4 < pArg1->p08->n94 && nArg4 >= 0 && nArg5 < pArg1->p08->n98 && nArg5 >= 0 && nArg2 < pArg1->p08->pA0[nArg4] && nArg2 >= 0 && nArg3 < pArg1->p08->pA8[nArg5] && nArg3 >= 0;
}
