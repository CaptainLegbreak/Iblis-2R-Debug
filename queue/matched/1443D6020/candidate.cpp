// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D6020;
struct Object_1443D6020
{
    char _unk0x00[0x23AF4];
    int n23AF4;                             // 0x23AF4
};

// 0x00000001443D6020
int sub_00000001443D6020(Object_1443D6020* pArg1, int nArg2)
{
    if (nArg2 > 7)
        return -1;
    pArg1->n23AF4 = nArg2;
    return 0;
}
