// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B81000;
struct Object_140B81000_1;
struct Object_140B81000_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B81000
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B81000* p10;                  // 0x10
};

// 0x0000000140B81000
void sub_0000000140B81000(Object_140B81000* pArg1, Object_140B81000_1* pArg2)
{
    Object_140B81000* pLocal1 = pArg1;
    do
    {
        pLocal1->n00 -= pArg2->n00;
        pLocal1->n04 -= pArg2->n04;
        pLocal1 = pLocal1->p10;
    } while (pLocal1 != pArg1);
}
