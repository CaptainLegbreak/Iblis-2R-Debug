// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

extern int g_0000000149D59EA0;   // 0x0000000149D59EA0
extern unsigned int g_0000000149D59EA4;   // 0x0000000149D59EA4
extern int g_0000000149D59EA8;   // 0x0000000149D59EA8
extern int g_0000000149D59EAC;   // 0x0000000149D59EAC
extern int g_0000000149D59EB0;   // 0x0000000149D59EB0
extern int g_0000000149D59EB4;   // 0x0000000149D59EB4
extern int g_0000000149D59EB8;   // 0x0000000149D59EB8
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014048E820();   // 0x000000014048E820
void sub_000000014048FB10(int);   // 0x000000014048FB10
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x000000014048E560
void sub_000000014048E560(int* pArg1, int* pArg2)
{
    unsigned int nLocal1 = sub_0000000140369110();
    static unsigned int s_n149D5B91C = nLocal1;
    if (nLocal1 < s_n149D5B91C)
        return;
    s_n149D5B91C = nLocal1 + 40;
    int nLocal2 = 0;
    unsigned int nLocal3 = nLocal1 - g_0000000149D59EA0;
    if (nLocal3 > g_0000000149D59EA4 + g_0000000149D59EA8 + g_0000000149D59EAC)
    {
        sub_000000014048FB10(nLocal2);
        sub_000000014048E820();
        return;
    }
    if (nLocal3 < g_0000000149D59EA4)
    {
        if (g_0000000149D59EA4 != 0)
            nLocal2 = g_0000000149D59EB0 * nLocal3 / g_0000000149D59EA4;
    }
    else if (nLocal3 < g_0000000149D59EA4 + g_0000000149D59EA8)
        nLocal2 = g_0000000149D59EB0;
    else if (g_0000000149D59EAC != 0)
    {
        nLocal3 = nLocal3 - g_0000000149D59EA4 - g_0000000149D59EA8;
        nLocal2 = g_0000000149D59EB0 * (g_0000000149D59EAC - nLocal3) / g_0000000149D59EAC;
    }
    if (nLocal2 != 0)
    {
        D2SeedStrc* pLocal4 = UNITS_GetSeed(UnitGetControl(sub_0000000140367E00()));
        g_0000000149D59EB4 = sub_0000000140491050(pLocal4, -nLocal2, nLocal2 << 1);
        g_0000000149D59EB8 = sub_0000000140491050(pLocal4, -nLocal2, nLocal2 << 1);
        *pArg1 += g_0000000149D59EB4;
        *pArg2 += g_0000000149D59EB8;
    }
    sub_000000014048FB10(nLocal2);
}
