// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AEE8C0;
struct Object_140AEE8C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern Object_140AEE8C0 g_0000000145CEFD30[];   // 0x0000000145CEFD30

// 0x0000000140AEE8C0
int sub_0000000140AEE8C0(int nArg1)
{
    for (int nLocal1 = 0; nLocal1 < 13; ++nLocal1)
    {
        if (g_0000000145CEFD30[nLocal1].n00 == nArg1)
            return g_0000000145CEFD30[nLocal1].n04;
    }
    return 0;
}
