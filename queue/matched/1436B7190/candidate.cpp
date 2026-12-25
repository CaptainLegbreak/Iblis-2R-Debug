// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B7190;
struct Object_1436B7190
{
    char _unk0x00[0xB48];
    long long nB48;                         // 0xB48
    char _unk0xB50[0x1C];
    int nB6C;                               // 0xB6C
};

// 0x00000001436B7190
void sub_00000001436B7190(Object_1436B7190* pArg1, long long nArg2)
{
    if (nArg2 >= 0)
    {
        pArg1->nB48 = nArg2;
        pArg1->nB6C |= 32;
        return;
    }
    pArg1->nB48 = 0;
    pArg1->nB6C &= -33;
}
