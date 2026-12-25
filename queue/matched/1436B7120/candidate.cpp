// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B7120;
struct Object_1436B7120
{
    char _unk0x00[0xB40];
    long long nB40;                         // 0xB40
    char _unk0xB48[0x24];
    int nB6C;                               // 0xB6C
};

// 0x00000001436B7120
void sub_00000001436B7120(Object_1436B7120* pArg1, long long nArg2)
{
    if (nArg2 >= 0)
    {
        pArg1->nB40 = nArg2;
        pArg1->nB6C |= 64;
        return;
    }
    pArg1->nB40 = 0;
    pArg1->nB6C &= -65;
}
