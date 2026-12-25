// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_000000014AF73410;   // 0x000000014AF73410
bool sub_000000014197C5A0();   // 0x000000014197C5A0

// 0x000000014199BF60
void sub_000000014199BF60()
{
    if (*(volatile int*)&g_000000014AF73410)
    {
        return;
    }
    unsigned char nLocal1 = (unsigned char)sub_000000014197C5A0();
    if (!nLocal1)
    {
        g_000000014AF73410 = 2;
        return;
    }
    g_000000014AF73410 = 1;
}
