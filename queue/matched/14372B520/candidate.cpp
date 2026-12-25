// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437319D0;

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern int g_000000014B0865B4;   // 0x000000014B0865B4
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372DFA0();   // 0x000000014372DFA0
void sub_000000014372F910(void*);   // 0x000000014372F910
void sub_0000000143730D20(int, void*);   // 0x0000000143730D20
void sub_00000001437319D0(Object_1437319D0*, void*);   // 0x00000001437319D0

// 0x000000014372B520
void sub_000000014372B520()
{
    g_000000014B0865B1 = 0;
    sub_0000000143730D20(1, (void*)sub_00000001437319D0);
    sub_000000014372F910(g_000000014B0865C0);
    int nLocal1 = 0;
    for (; nLocal1 < g_000000014B0865B4; ++nLocal1)
    {
        sub_000000014372DFA0();
    }
    g_000000014B0865B4 = 0;
}
