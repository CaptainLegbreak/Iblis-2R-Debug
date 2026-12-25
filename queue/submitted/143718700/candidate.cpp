// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
extern char g_0000000149AE7B90[];   // 0x0000000149AE7B90
extern char g_0000000149AE7C30[];   // 0x0000000149AE7C30
void* sub_0000000143718450(void*);   // 0x0000000143718450
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001437184F0(void*);   // 0x00000001437184F0
void* sub_0000000143718650(void*);   // 0x0000000143718650
void* sub_0000000143718670(void*, void*);   // 0x0000000143718670
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143718700
void* sub_0000000143718700(void* pArg1)
{
    void* pLocal1 = sub_0000000143718670(sub_0000000143718650(pArg1), (void*)((long long)sub_0000000143718450(pArg1) - g_000000014824CEC8));
    (void)(!sub_00000001437184F0(pArg1) || (_wassert((const wchar_t*)g_0000000149AE7C30, (const wchar_t*)g_0000000149AE7B90, 441), 0));
    return pLocal1;
}
