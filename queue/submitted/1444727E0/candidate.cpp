// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444727E0;
struct Object_1444727E0
{
    char _unk0x00[0x2D6E0];
    int n2D6E0;                             // 0x2D6E0
    int n2D6E4;                             // 0x2D6E4
};

// 0x00000001444727E0
int sub_00000001444727E0(Object_1444727E0* pArg1, int nArg2)
{
    pArg1->n2D6E4 = nArg2;
    pArg1->n2D6E0 = 1;
    return 0;
}
