// 0x00000001404B96D0  D2Game debug flag
// D2R-only (debug): whether the game-side debug flag set by 0x1404179C0 is on.

extern int g_0000000149D5F804;   // 0x0000000149D5F804

// 0x00000001404B96D0
bool sub_00000001404B96D0()
{
    return g_0000000149D5F804 != 0;
}
