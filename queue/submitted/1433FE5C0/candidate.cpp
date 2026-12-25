// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FE5C0;
struct Object_1433FE5C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

// 0x00000001433FE5C0
int sub_00000001433FE5C0(Object_1433FE5C0* pArg1, int nArg2)
{
    return nArg2 >= 0 && pArg1->n08 > 0 && pArg1->n08 - nArg2 > 0 ? pArg1->p18[nArg2] : 0;
}
