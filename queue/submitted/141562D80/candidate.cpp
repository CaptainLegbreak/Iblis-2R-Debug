// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;

extern char g_000000014AADF418[];   // 0x000000014AADF418
void sub_0000000141565750(void*, void*, void*, void*);   // 0x0000000141565750
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000141562D80
void sub_0000000141562D80()
{
    void* pLocal1 = (void*)0x12C00000;
    sub_0000000141565750(g_000000014AADF418, FOG_GetAllocator(), (void*)0x12C00000, (void*)"Sound System Pool");
}
