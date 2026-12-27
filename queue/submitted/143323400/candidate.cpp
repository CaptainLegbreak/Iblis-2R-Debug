// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143323400;
struct Object_143323400
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x0000000143323400
bool sub_0000000143323400(Object_143323400* pArg1, int otherSlot)
{
    return pArg1->n10 == otherSlot;
}
