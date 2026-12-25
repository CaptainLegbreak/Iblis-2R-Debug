// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439AEBF0;
struct Object_1439AEBF0_1;
struct Object_1439AEBF0_1
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    int* pD8;                               // 0xD8
    int* pE0;                               // 0xE0
};
struct Object_1439AEBF0
{
    char _unk0x00[0x8];
    Object_1439AEBF0_1* p08;                // 0x08
};

// 0x00000001439AEBF0
bool sub_00000001439AEBF0(Object_1439AEBF0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    return nArg4 < pArg1->p08->nCC && nArg4 >= 0 && nArg5 < pArg1->p08->nD0 && nArg5 >= 0 && nArg2 < pArg1->p08->pD8[nArg4] && nArg2 >= 0 && nArg3 < pArg1->p08->pE0[nArg5] && nArg3 >= 0;
}
