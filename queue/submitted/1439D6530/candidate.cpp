// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D6530;
struct Object_1439D6530
{
    int n00;                                // 0x00
    char _unk0x04[0xE34];
    Object_1439D6530* pE38;                 // 0xE38
};

extern void* g_000000014B0E8560[];   // 0x000000014B0E8560
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0

// 0x00000001439D6530
void* sub_00000001439D6530(int nArg1)
{
    unsigned int nLocal1 = nArg1 % 79;
    Object_1439D6530* pLocal2 = (Object_1439D6530*)sub_00000001439D5FF0(&g_000000014B0E8560[(unsigned long long)nLocal1]);
    while (pLocal2 && pLocal2->n00 != nArg1)
    {
        pLocal2 = pLocal2->pE38;
    }
    return pLocal2;
}
