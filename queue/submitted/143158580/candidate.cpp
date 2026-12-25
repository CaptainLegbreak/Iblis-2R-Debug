// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143158580;
struct Object_143158580
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

bool sub_0000000143159DA0(void*, int, int, int);   // 0x0000000143159DA0

// 0x0000000143158580
bool sub_0000000143158580(Object_143158580* pArg1, void* pArg2)
{
    return sub_0000000143159DA0(pArg2, pArg1->n00, pArg1->n04, pArg1->n08);
}
