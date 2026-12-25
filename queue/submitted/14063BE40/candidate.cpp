// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063BE40;
struct Object_14063BE40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_000000014063BB70(int, int);   // 0x000000014063BB70

// 0x000000014063BE40
int sub_000000014063BE40(int nArg1, int nArg2, int nArg3)
{
    Object_14063BE40* pLocal1 = (Object_14063BE40*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal1)
        return pLocal1->n04 & nArg3;
    return 0;
}
