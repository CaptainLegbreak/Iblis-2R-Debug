// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718530;

extern char g_0000000149AE8638[];   // 0x0000000149AE8638
extern char g_0000000149AE8CF0[];   // 0x0000000149AE8CF0
extern char g_0000000149AE8D90[];   // 0x0000000149AE8D90
extern char g_0000000149AE8DE8[];   // 0x0000000149AE8DE8
extern char g_0000000149AE8E20[];   // 0x0000000149AE8E20
extern char g_0000000149AE8EC0[];   // 0x0000000149AE8EC0
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_00000001437185B0(void*);   // 0x00000001437185B0
void* sub_00000001437186A0(void*);   // 0x00000001437186A0
void sub_0000000143718FD0(void*, void*);   // 0x0000000143718FD0
void* sub_0000000143719240(void*, void*);   // 0x0000000143719240
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437192C0
void* sub_00000001437192C0(void* pArg1, void* pArg2)
{
    if ((int)(long long)sub_00000001437185B0(pArg2))
    {
        Object_143718530* pLocal1 = (Object_143718530*)sub_00000001437186A0(pArg2);
        (void)(pLocal1 && g_0000000149AE8638 || (_wassert((wchar_t const*)g_0000000149AE8D90, (wchar_t const*)g_0000000149AE8CF0, 684), 0));
        (void)((int)(long long)sub_0000000143718530(pLocal1) && g_0000000149AE8DE8 || (_wassert((wchar_t const*)g_0000000149AE8EC0, (wchar_t const*)g_0000000149AE8E20, 685), 0));
        sub_0000000143718FD0(pArg1, pLocal1);
        pArg2 = sub_0000000143719240(pLocal1, pArg2);
    }
    return pArg2;
}
