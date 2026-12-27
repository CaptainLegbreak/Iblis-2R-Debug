// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B66B30;
struct Object_140B66B30_1;
struct Object_140B66B30
{
    int _unk0x00[9];
};
struct Object_140B66B30_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CFB240[];   // 0x0000000145CFB240
extern char g_0000000145CFC930[];   // 0x0000000145CFC930

extern Object_140B66B30_1 g_0000000145CFB170[];   // 0x0000000145CFB170

// 0x0000000140B66B30
int DRLGOUTDOORS_GetCornerPresetId(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg1 < 0)
    {
        nArg1 -= 2;
    }
    else
    {
        if (nArg1 > 0)
        {
            nArg1 += 2;
        }
    }
    if (nArg3 < 0)
    {
        nArg3 -= 2;
    }
    else
    {
        if (nArg3 > 0)
        {
            nArg3 += 2;
        }
    }
    int nLocal1 = ((int*)((Object_140B66B30*)g_0000000145CFC930 + (nArg3 + nArg4 + 4)))[nArg1 + nArg2 + 4];
    if (nLocal1 == -1)
    {
        return 0;
    }
    if (nArg5 >= 4)
    {
        return ((int*)((void**)g_0000000145CFB240 + (nLocal1 - 1)))[nArg5 - 4];
    }
    return ((int*)(g_0000000145CFB170 + (nLocal1 - 1)))[nArg5];
}
