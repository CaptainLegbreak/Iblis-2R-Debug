// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(void*);
struct Object_143794EE0;
struct Object_143794EE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000149AEEF30[];   // 0x0000000149AEEF30
// iblis: differs only its bytes are used here
extern long long g_000000014BD248D0;   // 0x000000014BD248D0

// 0x0000000143794EE0
void sub_0000000143794EE0(Object_143794EE0* pArg1)
{
    void* pLocal1 = GetProcAddress(GetModuleHandleW((void*)L"kernel32.dll"), (void*)"GetSystemTimePreciseAsFileTime");
    if (pLocal1)
    {
        ((void (*)(void*))pLocal1)(pArg1);
        if (pArg1->n04 || pArg1->n00)
        {
            *(long long*)g_0000000149AEEF30 = (long long)pLocal1;
            return;
        }
    }
    *(long long*)g_0000000149AEEF30 = g_000000014BD248D0;
    GetSystemTimeAsFileTime(pArg1);
}
