// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D2850;
struct Object_1404D2850
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001404D2850
bool sub_00000001404D2850(Object_1404D2850* pArg1)
{
    bool bLocal1 = false;
    if (pArg1->n00 == 0 && pArg1->n04 == 0)
        bLocal1 = true;
    else if (pArg1->n00 == 1)
        bLocal1 = true;
    return bLocal1;
}
