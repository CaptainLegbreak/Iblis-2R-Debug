// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern unsigned char g_000000014B0865B3;   // 0x000000014B0865B3
extern int g_000000014B0865B4;   // 0x000000014B0865B4
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372DFA0();   // 0x000000014372DFA0
bool sub_000000014372F940(void*);   // 0x000000014372F940
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143730CE0(int, void*, void*);   // 0x0000000143730CE0
void sub_0000000143731990();   // 0x0000000143731990
void sub_00000001437319D0(void*, void*);   // 0x00000001437319D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014372B4A0
void sub_000000014372B4A0(unsigned char nArg1, unsigned char nArg2)
{
    for (int nLocal1 = 0; nLocal1 < g_000000014B0865B4; ++nLocal1)
    {
        sub_000000014372DFA0();
    }
    g_000000014B0865B4 = 0;
    g_000000014B0865B3 = nArg2;
    sub_000000014372F940(g_000000014B0865C0);
    sub_0000000143730CE0(1, (void*)sub_00000001437319D0, nullptr);
    sub_0000000143731990();
    g_000000014B0865B1 = 1;
}
