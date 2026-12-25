// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FF70;
struct Object_14337FF70
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x000000014337FF70
void* sub_000000014337FF70(Object_14337FF70* pArg1, int* pArg2)
{
    pArg1->n04 = *pArg2;
    return pArg1;
}
