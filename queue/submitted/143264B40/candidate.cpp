// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143264B40;
struct Object_143264B40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern char g_000000014818C100[];   // 0x000000014818C100

// 0x0000000143264B40
int sub_0000000143264B40(int nArg1, int nArg2)
{
    Object_143264B40* pLocal1 = (Object_143264B40*)g_000000014818C100;
    for (Object_143264B40* pLocal2 = pLocal1 + 11; pLocal1 < pLocal2; ++pLocal1)
    {
        if (pLocal1->n00 == nArg1 && (pLocal1->n04 == nArg2 || pLocal1->n04 == -1))
            return pLocal1->n08;
    }
    return 0;
}
