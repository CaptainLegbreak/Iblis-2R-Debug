// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct HINSTANCE__;
struct Object_1438247E0;
struct Object_1438247E0_1;
struct Object_1438247E0
{
    long long _unk0x00[66];
};
struct Object_1438247E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};

extern bool g_000000014B0CB82D;   // 0x000000014B0CB82D
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
extern char g_000000014B0CB8E8[];   // 0x000000014B0CB8E8
extern void* g_000000014B0CB910;   // 0x000000014B0CB910
extern void* g_000000014B0CB918;   // 0x000000014B0CB918
extern void* g_000000014B0CB920;   // 0x000000014B0CB920
bool ERRORMANAGER_LoadDbgHelp();   // 0x0000000143824F00
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90

namespace NDebugHelp { unsigned char WriteMiniDump(void* pArg1, void* pArg2, void* pArg3, int nArg4); }

// 0x00000001438247E0
unsigned char NDebugHelp::WriteMiniDump(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!g_000000014B0CB82D)
    {
        return 0;
    }
    unsigned char nLocal1;
    sub_0000000143825E60(&nLocal1);
    if (!(ghDbgHelp ? true : ERRORMANAGER_LoadDbgHelp()))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143825E90(&nLocal1);
        return (unsigned char)nLocal2;
    }
    sub_0000000143825E90(&nLocal1);
    Object_1438247E0 tLocal3;
    if (MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal3, 260) <= 0)
    {
        return 0;
    }
    void* pLocal4 = CreateFileW(&tLocal3, 0x40000000, 3, 0, 2, 128, 0);
    if (pLocal4 == (void*)-1)
    {
        return 0;
    }
    EnterCriticalSection(g_000000014B0CB8E8);
    Object_1438247E0_1 tLocal5;
    tLocal5.p00 = pLocal4;
    tLocal5.n10 = nArg4 ? nArg4 : GetCurrentThreadId();
    tLocal5.p18 = pArg2;
    tLocal5.p08 = pArg3;
    tLocal5.n20 = 0;
    g_000000014B0CB920 = &tLocal5;
    SetEvent(g_000000014B0CB910);
    WaitForSingleObject(g_000000014B0CB918, -1);
    g_000000014B0CB920 = 0;
    LeaveCriticalSection(g_000000014B0CB8E8);
    CloseHandle(pLocal4);
    return (unsigned char)tLocal5.n20;
}
