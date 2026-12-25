// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17


extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern char gpfnSymCleanup[];   // 0x000000014B0CB8A8
// iblis: differs only its bytes are used here

// 0x00000001438254D0
void sub_00000001438254D0()
{
    if (!g_000000014B0CB82C)
    {
        return;
    }
    ((void (*)(void*))((void*)(*(long long*)gpfnSymCleanup)))(g_0000000149AF3F98);
    g_000000014B0CB82C = 0;
}
