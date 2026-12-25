// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718530;

extern char g_0000000149AE8F50[];   // 0x0000000149AE8F50
extern char g_0000000149AE8F80[];   // 0x0000000149AE8F80
extern char g_0000000149AE9020[];   // 0x0000000149AE9020
extern char g_0000000149AE9078[];   // 0x0000000149AE9078
extern char g_0000000149AE90A0[];   // 0x0000000149AE90A0
extern char g_0000000149AE9140[];   // 0x0000000149AE9140
int sub_00000001437184F0(void*);   // 0x00000001437184F0
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_0000000143718700(void*);   // 0x0000000143718700
void sub_0000000143718FD0(void*, void*);   // 0x0000000143718FD0
void* sub_0000000143719240(void*, void*);   // 0x0000000143719240
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143719390
void* sub_0000000143719390(void* pArg1, void* pArg2)
{
    Object_143718530* pLocal1 = (Object_143718530*)sub_0000000143718700(pArg2);
    (void)(pLocal1 && g_0000000149AE8F50 || (_wassert((wchar_t const*)g_0000000149AE9020, (wchar_t const*)g_0000000149AE8F80, 697), 0));
    if ((int)(long long)sub_0000000143718530(pLocal1))
    {
        (void)(!sub_00000001437184F0(pArg2) && g_0000000149AE9078 || (_wassert((wchar_t const*)g_0000000149AE9140, (wchar_t const*)g_0000000149AE90A0, 701), 0));
        sub_0000000143718FD0(pArg1, pLocal1);
        pArg2 = sub_0000000143719240(pArg2, pLocal1);
    }
    return pArg2;
}
