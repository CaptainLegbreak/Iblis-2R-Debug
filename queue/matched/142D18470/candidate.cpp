// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D18470;
struct Object_142D18470
{
    char _unk0x00[0x1920];
    int n1920;                              // 0x1920
};

int sub_0000000142D3C790(int);   // 0x0000000142D3C790
int sub_0000000142D3C7A0(int, int);   // 0x0000000142D3C7A0

// 0x0000000142D18470
int sub_0000000142D18470(int* pArg1, Object_142D18470* pArg2)
{
    return sub_0000000142D3C790(sub_0000000142D3C7A0(pArg2->n1920, *pArg1));
}
