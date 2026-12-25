// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321EE10;
struct Object_14321EE10
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

int sub_00000001431FDC50(int, int, int);   // 0x00000001431FDC50

// 0x000000014321EE10
void sub_000000014321EE10(Object_14321EE10* pArg1, int* pArg2)
{
    if (pArg2[1] == 0)
    {
        pArg1->n18 = 133;
        return;
    }
    pArg2[0] = sub_00000001431FDC50(pArg2[0], 64, pArg2[1]);
}
