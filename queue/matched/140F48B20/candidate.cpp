// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001499EFDA0[];   // 0x00000001499EFDA0
extern char g_000000014A890F28[];   // 0x000000014A890F28
void* sub_00000001403C2A30(void*);   // 0x00000001403C2A30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140F473E0(void*, void*, void*);   // 0x0000000140F473E0

// 0x0000000140F48B20
void sub_0000000140F48B20(void* pArg1, ...)
{
    void* pLocal1 = sub_00000001403C2A30(g_000000014A890F28);
    sub_0000000140F473E0(g_00000001499EFDA0, (void*)"StrTable has exceeded the maximum capacity for strings. Increase STRING_MEMORY_SIZE to at least:", &pLocal1);
}
