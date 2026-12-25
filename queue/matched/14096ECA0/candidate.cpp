// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14096ECA0;
struct Object_14096ECA0_1;
struct Object_14096ECA0_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_14096ECA0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

// 0x000000014096ECA0
int sub_000000014096ECA0(Object_14096ECA0* pArg1, Object_14096ECA0_1* pArg2)
{
    Object_14096ECA0* pLocal1 = pArg1;
    Object_14096ECA0_1* pLocal2 = pArg2;
    if (pLocal1->n04 > pLocal2->n04)
        return 1;
    else if (pLocal1->n04 < pLocal2->n04)
        return -1;
    else
        return 0;
}
