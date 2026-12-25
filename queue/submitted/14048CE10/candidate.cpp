// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048CE10;
struct Object_14048CE10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000140489ED0(int, int, void*);   // 0x0000000140489ED0

// 0x000000014048CE10
bool sub_000000014048CE10(Object_14048CE10* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140489ED0(pArg1->n00, pArg1->n04, pArg2) < sub_0000000140489ED0(pArg1->n00, pArg1->n04, pArg3);
}
