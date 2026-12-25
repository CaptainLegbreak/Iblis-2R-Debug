// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14345D7D0_2;

extern Object_14345D7D0_2* g_000000014B079C70[];   // 0x000000014B079C70
extern char g_000000014B079CC0[];   // 0x000000014B079CC0
extern void* g_000000014B079CC8;   // 0x000000014B079CC8
extern char g_000000014B079CD0[];   // 0x000000014B079CD0
void sub_0000000143403270(void*);   // 0x0000000143403270
void sub_0000000145343840(void*);   // 0x0000000145343840
void sub_0000000145348700(void*);   // 0x0000000145348700

// 0x000000014345D720
bool sub_000000014345D720()
{
    if (g_000000014B079CC8)
    {
        sub_0000000145343840(g_000000014B079CC8);
        g_000000014B079CC8 = 0;
    }
    sub_0000000143403270(g_000000014B079CD0);
    int nLocal1 = 0;
    for (; nLocal1 < 10 && ((long long*)g_000000014B079C70)[nLocal1]; ++nLocal1)
    {
        sub_0000000145348700((void*)((long long*)g_000000014B079C70)[nLocal1]);
        ((long long*)g_000000014B079C70)[nLocal1] = 0;
    }
    *(int*)g_000000014B079CC0 = 0;
    return true;
}
