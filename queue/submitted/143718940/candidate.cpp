// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AE7EE0[];   // 0x0000000149AE7EE0
extern char g_0000000149AE7F00[];   // 0x0000000149AE7F00
extern char g_0000000149AE7FA0[];   // 0x0000000149AE7FA0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143718940
void* sub_0000000143718940(unsigned char* pArg1, long long nArg2)
{
    long long nLocal1 = (long long)(&pArg1[nArg2 - 1]) & ~(nArg2 - 1);
    (void)(!(nArg2 & nArg2 - 1) && g_0000000149AE7EE0 || (_wassert((const wchar_t*)g_0000000149AE7FA0, (const wchar_t*)g_0000000149AE7F00, 484), 0));
    return (void*)nLocal1;
}
