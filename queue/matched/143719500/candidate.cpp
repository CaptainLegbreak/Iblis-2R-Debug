// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718450;
struct Object_143718530;

extern char g_0000000149AE92D0[];   // 0x0000000149AE92D0
extern char g_0000000149AE92F0[];   // 0x0000000149AE92F0
extern char g_0000000149AE9390[];   // 0x0000000149AE9390
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void sub_0000000143718600(void*);   // 0x0000000143718600
void sub_0000000143719020(void*, void*);   // 0x0000000143719020
int sub_0000000143719070(void*, void*);   // 0x0000000143719070
void* sub_00000001437190C0(Object_143718450*, long long);   // 0x00000001437190C0
void* sub_0000000143719390(void*, void*);   // 0x0000000143719390
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143719500
void sub_0000000143719500(void* pArg1, Object_143718530* pArg2, void* pArg3)
{
    (void)(!(int)(long long)sub_0000000143718530(pArg2) && g_0000000149AE92D0 || (_wassert((wchar_t const*)g_0000000149AE9390, (wchar_t const*)g_0000000149AE92F0, 725), 0));
    if (sub_0000000143719070(pArg2, pArg3))
    {
        void* pLocal1 = sub_00000001437190C0((Object_143718450*)pArg2, (long long)pArg3);
        sub_0000000143718600(pLocal1);
        pLocal1 = sub_0000000143719390(pArg1, pLocal1);
        sub_0000000143719020(pArg1, pLocal1);
    }
}
