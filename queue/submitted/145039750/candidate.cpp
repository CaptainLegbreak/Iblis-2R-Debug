// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145039750)(void*, void*, int);
typedef void (*Fn_145039750_1)(int);
struct Object_145039750;
struct Object_145039750
{
    void* ap00[1];                          // 0x00
    void* _unk0x08[3];
};

extern unsigned char g_000000014B89BC2E;   // 0x000000014B89BC2E
extern void* g_000000014BD250B0;   // 0x000000014BD250B0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_00000001450399D0(bool);   // 0x00000001450399D0
void* sub_0000000145039AA0(void*);   // 0x0000000145039AA0
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) void* GetModuleHandleW(int);
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void RaiseException(int, int, int, void*);
extern "C" __declspec(dllimport) void TerminateProcess(void*, int);

// 0x0000000145039750
void sub_0000000145039750(void* pArg1, void* pArg2, int nArg3)
{
    if (!g_000000014B89BC2E)
    {
        void* pLocal1 = GetModuleHandleW(0);
        if (pLocal1)
        {
            Fn_145039750 pLocal2 = (Fn_145039750)GetProcAddress(pLocal1, (void*)"AssertAndCrash");
            if (pLocal2)
                pLocal2(pArg1, pArg2, nArg3);
        }
        sub_00000001450399D0(true);
    }
    g_000000014B89BC2E = 1;
    Object_145039750 tLocal3;
    tLocal3.ap00[0] = pArg1;
    tLocal3.ap00[1] = pArg2;
    tLocal3.ap00[2] = (void*)(long long)nArg3;
    RaiseException(0xE0000001, 1, 3, &tLocal3);
    TerminateProcess(GetCurrentProcess(), 0xE0000001);
    ((Fn_145039750_1)sub_0000000145039AA0(g_000000014BD250B0))(0xE0000001);
    sub_0000000144FEBC80();
}
