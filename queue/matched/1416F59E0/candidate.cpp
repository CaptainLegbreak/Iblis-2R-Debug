// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F59E0;
struct Object_1416F59E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern Object_1416F59E0 g_0000000149A22E40[];   // 0x0000000149A22E40
extern unsigned int g_0000000149A22EBC;   // 0x0000000149A22EBC

// 0x00000001416F59E0
int sub_00000001416F59E0(int nArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < g_0000000149A22EBC; ++nLocal1)
    {
        if (nArg1 == g_0000000149A22E40[(unsigned long long)nLocal1].n00)
            return g_0000000149A22E40[(unsigned long long)nLocal1].n04;
    }
    return 0;
}
