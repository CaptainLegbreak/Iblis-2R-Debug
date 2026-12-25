// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AE7A10[];   // 0x0000000149AE7A10
extern char g_0000000149AE7A30[];   // 0x0000000149AE7A30
extern char g_0000000149AE7AD0[];   // 0x0000000149AE7AD0
void* sub_00000001437185B0(void*);   // 0x00000001437185B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437186A0
void* sub_00000001437186A0(void** pArg1)
{
    (void)((int)(long long)sub_00000001437185B0(pArg1) && g_0000000149AE7A10 || (_wassert((wchar_t const*)g_0000000149AE7AD0, (wchar_t const*)g_0000000149AE7A30, 432), 0));
    return *pArg1;
}
