// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046AEB0_1;
struct Object_14046AEB0_2;
struct Object_14046A3A0;
struct Object_14046A3A0_1;
struct Object_14046A3A0
{
    void* _unk0x00[32];
};
struct Object_14046A3A0_1
{
    void* _unk0x00[32];
};

extern Object_14046AEB0_1 g_0000000149D4B8A0[];   // 0x0000000149D4B8A0
extern int g_0000000149D4FCA4;   // 0x0000000149D4FCA4
extern int g_0000000149D4FCA8;   // 0x0000000149D4FCA8
extern int g_0000000149D4FCAC;   // 0x0000000149D4FCAC
extern Object_14046AEB0_2 g_0000000149D4FCB0[];   // 0x0000000149D4FCB0
extern int g_0000000149D53CB0;   // 0x0000000149D53CB0

// 0x000000014046A3A0
void DLIGHTMAP_BlendLightCell(int nArg1, int nArg2)
{
    switch (g_0000000149D4FCAC)
    {
    case 0:
        return;
    case 2:
    {
        int nLocal1 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal1)
        {
            nLocal1 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        }
        int nLocal2 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal2)
        {
            nLocal2 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal1 * (256 - g_0000000149D53CB0) + nLocal2 * g_0000000149D53CB0 >> 8;
        break;
    }
    case 3:
    {
        int nLocal3 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        if (!nLocal3)
        {
            nLocal3 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        }
        int nLocal4 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal4)
        {
            nLocal4 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1 + g_0000000149D4FCA4];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal3 * (256 - g_0000000149D53CB0) + nLocal4 * g_0000000149D53CB0 >> 8;
        break;
    }
    case 1:
    {
        int nLocal5 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        if (!nLocal5)
        {
            nLocal5 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1 + g_0000000149D4FCA4];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal5;
        break;
    }
    case 4:
    {
        int nLocal6 = ((int*)((Object_14046A3A0*)g_0000000149D4FCB0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        if (!nLocal6)
        {
            nLocal6 = ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + (nArg2 + g_0000000149D4FCA8)))[nArg1];
        }
        ((int*)((Object_14046A3A0_1*)g_0000000149D4B8A0 + nArg2))[nArg1] = nLocal6;
    }
    }
}
