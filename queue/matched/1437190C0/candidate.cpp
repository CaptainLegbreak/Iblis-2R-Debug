// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718450;

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
extern void* g_000000014824CED8;   // 0x000000014824CED8
extern char g_0000000149AE8188[];   // 0x0000000149AE8188
extern char g_0000000149AE8618[];   // 0x0000000149AE8618
extern char g_0000000149AE87D0[];   // 0x0000000149AE87D0
extern char g_0000000149AE8870[];   // 0x0000000149AE8870
extern char g_0000000149AE8960[];   // 0x0000000149AE8960
extern char g_0000000149AE8A00[];   // 0x0000000149AE8A00
extern char g_0000000149AE8A80[];   // 0x0000000149AE8A80
extern char g_0000000149AE8B20[];   // 0x0000000149AE8B20
void* sub_0000000143718450(Object_143718450*);   // 0x0000000143718450
void sub_0000000143718490(void*, void*);   // 0x0000000143718490
void* sub_0000000143718650(void*);   // 0x0000000143718650
void* sub_0000000143718670(void*, void*);   // 0x0000000143718670
void sub_00000001437187C0(void*);   // 0x00000001437187C0
void* sub_0000000143718940(void*, void*);   // 0x0000000143718940
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437190C0
void* sub_00000001437190C0(Object_143718450* pArg1, long long nArg2)
{
    Object_143718450* pLocal1 = (Object_143718450*)sub_0000000143718670(sub_0000000143718650(pArg1), (void*)(nArg2 - g_000000014824CEC8));
    long long nLocal2 = (long long)sub_0000000143718450(pArg1) - (nArg2 + g_000000014824CEC8);
    (void)((unsigned long long)sub_0000000143718650(pLocal1) == (unsigned long long)sub_0000000143718940(sub_0000000143718650(pLocal1), (void*)8) && g_0000000149AE8188 || (_wassert((wchar_t const*)g_0000000149AE8870, (wchar_t const*)g_0000000149AE87D0, 656), 0));
    (void)((long long)sub_0000000143718450(pArg1) == nLocal2 + nArg2 + g_000000014824CEC8 || (_wassert((wchar_t const*)g_0000000149AE8A00, (wchar_t const*)g_0000000149AE8960, 658), 0));
    sub_0000000143718490(pLocal1, (void*)nLocal2);
    (void)(sub_0000000143718450(pLocal1) >= g_000000014824CED8 && g_0000000149AE8618 || (_wassert((wchar_t const*)g_0000000149AE8B20, (wchar_t const*)g_0000000149AE8A80, 660), 0));
    sub_0000000143718490(pArg1, (void*)nArg2);
    sub_00000001437187C0(pLocal1);
    return pLocal1;
}
