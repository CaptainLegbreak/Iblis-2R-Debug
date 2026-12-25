// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AE7DA0[];   // 0x0000000149AE7DA0
extern char g_0000000149AE7DC0[];   // 0x0000000149AE7DC0
extern char g_0000000149AE7E60[];   // 0x0000000149AE7E60
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001437188C0
void* sub_00000001437188C0(long long nArg1, long long nArg2)
{
    (void)(!(nArg2 & nArg2 - 1) && g_0000000149AE7DA0 || (_wassert((const wchar_t*)g_0000000149AE7E60, (const wchar_t*)g_0000000149AE7DC0, 476), 0));
    return (void*)(nArg1 - (nArg1 & nArg2 - 1));
}
