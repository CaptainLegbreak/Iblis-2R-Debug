// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444579A0;
struct Object_1444579A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001444579A0
int sub_00000001444579A0(Object_1444579A0* pArg1, int nArg2, int nArg3, int nArg4)
{
    return (nArg2 - nArg4 >= pArg1->n08 ? 1 : 0) & (nArg2 + nArg4 <= pArg1->n0C ? 1 : 0) & (nArg3 - nArg4 >= pArg1->n00 ? 1 : 0) & (nArg3 + nArg4 <= pArg1->n04 ? 1 : 0);
}
