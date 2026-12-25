// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718450;
struct Object_143718530;

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
extern char g_0000000149AEA638[];   // 0x0000000149AEA638
extern char g_0000000149AEA650[];   // 0x0000000149AEA650
extern char g_0000000149AEA6F0[];   // 0x0000000149AEA6F0
extern char g_0000000149AEA750[];   // 0x0000000149AEA750
extern char g_0000000149AEA770[];   // 0x0000000149AEA770
extern char g_0000000149AEA810[];   // 0x0000000149AEA810
extern char g_0000000149AEA8A0[];   // 0x0000000149AEA8A0
extern char g_0000000149AEA8C0[];   // 0x0000000149AEA8C0
extern char g_0000000149AEA960[];   // 0x0000000149AEA960
void* sub_0000000143718450(Object_143718450*);   // 0x0000000143718450
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_0000000143718670(void*, void*);   // 0x0000000143718670
void* sub_0000000143718700(void*);   // 0x0000000143718700
void sub_0000000143718A50(void*, void*, void*);   // 0x0000000143718A50
void sub_0000000143718C90(void*, void*, int, int);   // 0x0000000143718C90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437174E0
void sub_00000001437174E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_143718530* pLocal2 = (Object_143718530*)sub_0000000143718670(pArg2, (void*)(-g_000000014824CEC8));
    int nLocal3 = 0;
    int nLocal4 = 0;
    (void)((int)(long long)sub_0000000143718530(pLocal2) && g_0000000149AEA638 || (_wassert((wchar_t const*)g_0000000149AEA6F0, (wchar_t const*)g_0000000149AEA650, 0x424), 0));
    (void)(!(int)(long long)sub_0000000143718530((Object_143718530*)sub_0000000143718700(pLocal2)) && g_0000000149AEA750 || (_wassert((wchar_t const*)g_0000000149AEA810, (wchar_t const*)g_0000000149AEA770, 0x425), 0));
    (void)(!sub_0000000143718450((Object_143718450*)sub_0000000143718700(pLocal2)) && g_0000000149AEA8A0 || (_wassert((wchar_t const*)g_0000000149AEA960, (wchar_t const*)g_0000000149AEA8C0, 0x426), 0));
    sub_0000000143718A50(sub_0000000143718450((Object_143718450*)pLocal2), &nLocal3, &nLocal4);
    sub_0000000143718C90(pLocal1, pLocal2, nLocal3, nLocal4);
}
