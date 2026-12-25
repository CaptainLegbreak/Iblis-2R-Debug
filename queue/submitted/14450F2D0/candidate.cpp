// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
extern int g_000000014B894B18;   // 0x000000014B894B18
void sub_0000000141A66DD0(void*);   // 0x0000000141A66DD0
void sub_0000000141A99360(int, void*);   // 0x0000000141A99360
void sub_0000000141A99390(int, int, void*);   // 0x0000000141A99390
void sub_0000000144515540();   // 0x0000000144515540

// 0x000000014450F2D0
void sub_000000014450F2D0(void* pArg1)
{
    sub_0000000141A99390(2, g_000000014B894B18, (void*)"ExecBackend|CPU|VM");
    sub_0000000144515540();
    sub_0000000141A66DD0(pArg1);
    sub_0000000141A99390(3, g_000000014B894B18, (void*)"ExecBackend|CPU|VM");
    sub_0000000141A99360(g_000000014B894B18, (void*)"ExecBackend|CPU|VM");
    g_000000014B894B18 = *(int*)g_0000000149D2C4C4;
}
