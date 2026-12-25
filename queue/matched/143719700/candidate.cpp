// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AE94C8[];   // 0x0000000149AE94C8
extern char g_0000000149AE94E0[];   // 0x0000000149AE94E0
extern char g_0000000149AE9580[];   // 0x0000000149AE9580
void* sub_0000000143718650(void*);   // 0x0000000143718650
void sub_0000000143718800(void*);   // 0x0000000143718800
void sub_0000000143719460(void*, void*, void*);   // 0x0000000143719460
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143719700
void* sub_0000000143719700(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = nullptr;
    if (pArg2)
    {
        (void)(pArg3 && g_0000000149AE94C8 || (_wassert((const wchar_t*)g_0000000149AE9580, (const wchar_t*)g_0000000149AE94E0, 788), 0));
        sub_0000000143719460(pArg1, pArg2, pArg3);
        sub_0000000143718800(pArg2);
        pLocal1 = sub_0000000143718650(pArg2);
    }
    return pLocal1;
}
