// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063BE90;
struct Object_14063BE90
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};

void* sub_000000014063BB70(int, int);   // 0x000000014063BB70

// 0x000000014063BE90
int sub_000000014063BE90(int nArg1, int nArg2)
{
    Object_14063BE90* pLocal1 = (Object_14063BE90*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal1)
        return pLocal1->n04;
    return 0;
}
