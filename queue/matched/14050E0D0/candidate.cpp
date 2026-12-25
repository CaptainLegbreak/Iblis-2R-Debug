// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_00000001499647AC;   // 0x00000001499647AC
extern int g_0000000149D808B8;   // 0x0000000149D808B8
void sub_0000000140482D90(int, int);   // 0x0000000140482D90

// 0x000000014050E0D0
void sub_000000014050E0D0()
{
    if (!g_00000001499647AC)
    {
        sub_0000000140482D90(6, g_0000000149D808B8);
    }
    int nLocal1;
    if (g_00000001499647AC < 0)
    {
        nLocal1 = -1;
    }
    else
    {
        --g_00000001499647AC;
        nLocal1 = g_00000001499647AC;
    }
    g_00000001499647AC = nLocal1;
}
