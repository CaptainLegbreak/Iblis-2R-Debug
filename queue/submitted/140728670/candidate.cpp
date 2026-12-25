// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140728670;
struct Object_140728670
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140728670
void sub_0000000140728670(Object_140728670* pArg1, void* pArg2)
{
    pArg1->n00 = (int)pArg2;
    pArg1->n04 = *(int*)((char*)&pArg2 + 4);
}
