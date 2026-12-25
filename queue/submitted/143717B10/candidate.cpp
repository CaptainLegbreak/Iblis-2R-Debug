// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718530;

extern char g_0000000149AEADA8[];   // 0x0000000149AEADA8
extern char g_0000000149AEADD0[];   // 0x0000000149AEADD0
extern char g_0000000149AEAE70[];   // 0x0000000149AEAE70
void* sub_0000000143718530(Object_143718530*);   // 0x0000000143718530
void* sub_0000000143718630(void*);   // 0x0000000143718630
void sub_00000001437187C0(void*);   // 0x00000001437187C0
void sub_0000000143719020(void*, void*);   // 0x0000000143719020
void* sub_00000001437192C0(void*, void*);   // 0x00000001437192C0
void* sub_0000000143719390(void*, void*);   // 0x0000000143719390
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143717B10
void sub_0000000143717B10(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg1;
        Object_143718530* pLocal2 = (Object_143718530*)sub_0000000143718630(pArg2);
        (void)(!(int)(long long)sub_0000000143718530(pLocal2) && g_0000000149AEADA8 || (_wassert((wchar_t const*)g_0000000149AEAE70, (wchar_t const*)g_0000000149AEADD0, 0x4BD), 0));
        sub_00000001437187C0(pLocal2);
        pLocal2 = (Object_143718530*)sub_00000001437192C0(pLocal1, pLocal2);
        pLocal2 = (Object_143718530*)sub_0000000143719390(pLocal1, pLocal2);
        sub_0000000143719020(pLocal1, pLocal2);
    }
}
