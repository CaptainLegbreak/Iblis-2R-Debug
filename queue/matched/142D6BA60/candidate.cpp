// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6BA60;
struct Object_142D6BA60_1;
struct Object_142D6BA60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142D6BA60
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x180];
};

extern char g_00000001479CDF00[];   // 0x00000001479CDF00
extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* sub_0000000142D67BD0(void*);   // 0x0000000142D67BD0
float sub_0000000142D6C9F0(void*);   // 0x0000000142D6C9F0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142D6BA60
float sub_0000000142D6BA60()
{
    void* pLocal1 = operator new(104);
    g_000000014B0199A8 = pLocal1 ? sub_0000000142D67BD0(pLocal1) : nullptr;
    for (int nLocal2 = 0; nLocal2 < 18; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 18; ++nLocal3)
        {
            Object_142D6BA60* pLocal4 = &g_000000014AFF2D10[nLocal2 * 18 + nLocal3];
            Object_142D6BA60_1 tLocal5;
            tLocal5.n00 = nLocal3;
            tLocal5.n04 = nLocal2;
            pLocal4->n08 = *(long long*)&tLocal5;
        }
    }
    return sub_0000000142D6C9F0(g_00000001479CDF00);
}
