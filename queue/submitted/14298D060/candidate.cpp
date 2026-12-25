// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298D060;
struct Object_14298D060
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x000000014298D060
int sub_000000014298D060(Object_14298D060* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n04 != 0 ? pArg1->n04 / 2 + pArg1->n04 : 8;
    return nLocal1 > nArg2 ? nLocal1 : nArg2;
}
