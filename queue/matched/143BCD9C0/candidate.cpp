// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct String_1400357E0;

extern char g_000000014B12A3F8[];   // 0x000000014B12A3F8
void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_0000000143BC49B0();   // 0x0000000143BC49B0
void sub_0000000143BC6970(void*, void*);   // 0x0000000143BC6970

// 0x0000000143BCD9C0
String_1400357E0 const& GetEmptyString()
{
    sub_0000000143BC6970(g_000000014B12A3F8, (void*)sub_0000000143BC49B0);
    return *(String_1400357E0 const*)sub_000000014035DD10();
}
