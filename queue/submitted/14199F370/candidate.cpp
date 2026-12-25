// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014AF733D4[];   // 0x000000014AF733D4
bool sub_000000014197CAD0();   // 0x000000014197CAD0
void sub_00000001419A4320(void*, int);   // 0x00000001419A4320

// 0x000000014199F370
bool sub_000000014199F370()
{
    if (sub_000000014197CAD0())
    {
        sub_00000001419A4320(g_000000014AF733D4, 1);
        return true;
    }
    sub_00000001419A4320(g_000000014AF733D4, 2);
    return false;
}
