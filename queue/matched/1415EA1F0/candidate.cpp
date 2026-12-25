// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415EA1F0;
struct Object_1415EA1F0_1;
struct Object_1415EA1F0_1
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
};
struct Object_1415EA1F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001415EA1F0
void* sub_00000001415EA1F0(Object_1415EA1F0_1* pArg1, Object_1415EA1F0* pArg2)
{
    pArg2->n00 = pArg1->n558;
    pArg2->n04 = 1;
    return pArg2;
}
