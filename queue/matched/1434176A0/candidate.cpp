// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434176A0;
struct Object_1434176A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_0000000143417710(void*, void*, void*);   // 0x0000000143417710
char sub_000000014341EAB0(int);   // 0x000000014341EAB0

// 0x00000001434176A0
void* sub_00000001434176A0(Object_1434176A0* pArg1, void* pArg2, int* pArg3)
{
    pArg1 = (Object_1434176A0*)sub_0000000143417710(pArg1, pArg2, pArg3);
    if (sub_000000014341EAB0(*pArg3))
        pArg1->n08 |= 8;
    return pArg1;
}
