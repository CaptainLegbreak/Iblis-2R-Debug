// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001499FA830[];   // 0x00000001499FA830
void sub_0000000140F47120(void*, void*, void*);   // 0x0000000140F47120
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106F540(void*);   // 0x000000014106F540

// 0x0000000141113160
void sub_0000000141113160(void** pArg1, ...)
{
    void* pLocal1 = sub_000000014106F540(sub_000000014106B400(*pArg1));
    sub_0000000140F47120(g_00000001499FA830, (void*)"Cannot have more than one LevelHeightOffsetComponent in a preset!", &pLocal1);
}
