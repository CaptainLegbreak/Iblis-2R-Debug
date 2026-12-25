// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int g_000000014B079C4C;   // 0x000000014B079C4C
extern void** g_000000014B079C58;   // 0x000000014B079C58
extern char g_000000014B079C60[];   // 0x000000014B079C60
void sub_0000000143403270(void*);   // 0x0000000143403270
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014345CEE0
bool sub_000000014345CEE0()
{
    if (g_000000014B079C58)
    {
        void* pLocal1 = g_000000014B079C58;
        g_000000014B079C58 = 0;
        g_000000014B079C4C = 0;
        sub_0000000143403270(g_000000014B079C60);
        sub_000000014533DB30(pLocal1);
    }
    return true;
}
