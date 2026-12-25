// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B07A058;   // 0x000000014B07A058
extern void* g_000000014B07A060;   // 0x000000014B07A060
extern char g_000000014B07A068[];   // 0x000000014B07A068
extern int g_000000014B07A070;   // 0x000000014B07A070
void sub_0000000143403270(void*);   // 0x0000000143403270
void sub_0000000145348700(void*);   // 0x0000000145348700

// 0x000000014348FD10
bool sub_000000014348FD10()
{
    if (g_000000014B07A058)
    {
        sub_0000000145348700(g_000000014B07A058);
        g_000000014B07A058 = 0;
    }
    if (g_000000014B07A060)
    {
        g_000000014B07A060 = 0;
    }
    sub_0000000143403270(g_000000014B07A068);
    g_000000014B07A070 = 0;
    return true;
}
