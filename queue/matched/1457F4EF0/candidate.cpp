// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F4EF0;
struct Object_1457F4EF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern char g_00000001494ACA97[];   // 0x00000001494ACA97
extern Object_1457F4EF0 g_0000000149D0DA20[];   // 0x0000000149D0DA20

// 0x00000001457F4EF0
void* sub_00000001457F4EF0(int nArg1)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 60; ++nLocal1)
    {
        if (g_0000000149D0DA20[nLocal1].n00 == nArg1)
            return g_0000000149D0DA20[nLocal1].p08;
    }
    return g_00000001494ACA97;
}
