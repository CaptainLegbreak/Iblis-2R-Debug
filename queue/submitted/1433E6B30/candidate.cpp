// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E6B30;
struct Object_1433E6B30
{
    char _unk0x00[0x108];
    int n108;                               // 0x108
    char _unk0x10C[0x30];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0

// 0x00000001433E6B30
void sub_00000001433E6B30(Object_1433E6B30* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg3 = pArg1->n13C;
        return;
    }
    if (nArg2 < 0)
    {
        *pArg3 = 1;
        return;
    }
    pArg1->n108 = nArg2;
}
