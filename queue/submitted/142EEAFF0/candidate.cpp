// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEAFF0;
struct Object_142EEAFF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x0000000142EEAFF0
int sub_0000000142EEAFF0(void* pArg1, Object_142EEAFF0* pArg2)
{
    return pArg2->n04 * pArg2->n00 * pArg2->n08;
}
