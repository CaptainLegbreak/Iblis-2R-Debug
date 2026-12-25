// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046A290;
struct Object_14046A290
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

extern int g_0000000149D4FCA4;   // 0x0000000149D4FCA4
extern int g_0000000149D4FCA8;   // 0x0000000149D4FCA8
extern int g_0000000149D4FCAC;   // 0x0000000149D4FCAC
extern int g_0000000149D53CB0;   // 0x0000000149D53CB0

// 0x000000014046A290
void sub_000000014046A290(int nArg1, int nArg2, Object_14046A290* pArg3)
{
    int nLocal1 = pArg3->n10 - nArg1;
    int nLocal2 = pArg3->n14 - nArg2;
    if (nLocal1 == 0 && nLocal2 == 0)
    {
        g_0000000149D4FCAC = 0;
        return;
    }
    if (nLocal1 < 0)
    {
        g_0000000149D4FCA4 = -1;
        nLocal1 = -nLocal1;
    }
    else
        g_0000000149D4FCA4 = 1;
    if (nLocal2 < 0)
    {
        g_0000000149D4FCA8 = -1;
        nLocal2 = -nLocal2;
    }
    else
        g_0000000149D4FCA8 = 1;
    if (nLocal1 == 0)
    {
        g_0000000149D4FCAC = 4;
        return;
    }
    if (nLocal2 == 0)
    {
        g_0000000149D4FCAC = 1;
        return;
    }
    if (nLocal1 >= nLocal2)
    {
        g_0000000149D53CB0 = (nLocal2 << 8) / nLocal1;
        g_0000000149D4FCAC = 2;
        return;
    }
    g_0000000149D53CB0 = (nLocal1 << 8) / nLocal2;
    g_0000000149D4FCAC = 3;
}
