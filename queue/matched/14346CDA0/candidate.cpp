// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B079D18;   // 0x000000014B079D18
extern char g_000000014B079D20[];   // 0x000000014B079D20
void sub_0000000143403270(void*);   // 0x0000000143403270
int sub_000000014346CCD0();   // 0x000000014346CCD0
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x000000014346CDA0
bool sub_000000014346CDA0()
{
    if (g_000000014B079D18)
    {
        sub_000000014346CCD0();
        sub_0000000145343840(g_000000014B079D18);
        g_000000014B079D18 = 0;
    }
    sub_0000000143403270(g_000000014B079D20);
    return true;
}
