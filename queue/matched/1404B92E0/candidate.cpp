// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern int g_0000000149D5F96C;   // 0x0000000149D5F96C
extern void* g_0000000149D5F970;   // 0x0000000149D5F970
void sub_00000001404B9AD0();   // 0x00000001404B9AD0
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001404B92E0
void sub_00000001404B92E0(int nArg1)
{
    if (nArg1 != g_0000000149D5F8BC)
        DebugTrace((char const*)"mismatch npc ids\n");
    sub_00000001404B9AD0();
    if (g_0000000149D5F96C != 0)
        StopByKey_140178AF0(g_0000000149D5F970);
    g_0000000149D5F96C = 0;
    g_0000000149D5F970 = nullptr;
}
