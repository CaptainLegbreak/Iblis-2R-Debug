// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D2890;
struct Object_1442D2890
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_00000001442D27C0(void*, void*, int, int);   // 0x00000001442D27C0

// 0x00000001442D2890
int sub_00000001442D2890(void* pArg1, void* pArg2, Object_1442D2890* pArg3)
{
    return sub_00000001442D27C0(pArg1, pArg2, pArg3->n00, pArg3->n04);
}
