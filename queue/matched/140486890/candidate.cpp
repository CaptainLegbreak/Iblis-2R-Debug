// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_0000000149D56B90;   // 0x0000000149D56B90
extern unsigned int g_0000000149D56BA4;   // 0x0000000149D56BA4
extern int g_0000000149D56BA8;   // 0x0000000149D56BA8
extern unsigned int g_0000000149D56BAC;   // 0x0000000149D56BAC
int GameGetFrameCount();   // 0x00000001403690F0

// 0x0000000140486890
void sub_0000000140486890(int nArg1, int nArg2)
{
    if (!g_0000000149D56B90)
    {
        return;
    }
    if (nArg2)
    {
        g_0000000149D56BA4 = GameGetFrameCount() + nArg1;
    }
    g_0000000149D56BA8 = nArg2;
    g_0000000149D56BAC = g_0000000149D56BA4 + 50;
}
