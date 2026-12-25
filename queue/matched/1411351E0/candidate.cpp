// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_000000014AA4CEF0[];   // 0x000000014AA4CEF0
void sub_0000000141135730(int);   // 0x0000000141135730

// 0x00000001411351E0
void sub_00000001411351E0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 0x2000; ++nLocal1)
    {
        int nLocal2 = (nLocal1 - 0x1000 > -0xBB7 ? nLocal1 - 0x1000 : -0xBB7) < 0xBB7 ? (nLocal1 - 0x1000 > -0xBB7 ? nLocal1 - 0x1000 : -0xBB7) : 0xBB7;
        ((int*)g_000000014AA4CEF0)[nLocal1] = 0x2EE000 / (nLocal2 - 0xBB8);
    }
    sub_0000000141135730(256);
}
