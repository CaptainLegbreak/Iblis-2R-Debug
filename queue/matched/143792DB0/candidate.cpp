// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall GetStdHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateProcessW(void*, void*, void*, void*, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall AssignProcessToJobObject(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ResumeThread(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) int __stdcall GetProcessId(void*);
struct Object_143793B80_1;
struct Object_143792DB0;
struct Object_143792DB0_1;
struct Object_143792DB0_2;
struct Object_143792DB0_3;
struct Object_143792DB0_4;
struct Object_143792DB0_5;
struct Object_143792DB0_6;
struct Object_143792DB0_7;
struct Object_143792DB0_8;
struct Object_143792DB0_9;
struct Object_143792DB0_10;
struct Object_143792DB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct alignas(8) Object_143792DB0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* _unk0x40[1];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[3];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    int n98;                            // 0x98
    int _unk0x9C;
    void* _unk0xA0[6];
    int _unk0xD0;
    int nD4;                            // 0xD4
    unsigned short nD8;                 // 0xD8
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* _unk0xE0[1];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    void* _unk0x100[1];
};
struct Object_143792DB0_2
{
    long long _unk0x00[3];
};
struct Object_143792DB0_3
{
};
struct Object_143792DB0_4
{
};
struct Object_143792DB0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143792DB0_6
{
};
struct Object_143792DB0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143792DB0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143792DB0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143792DB0_10
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void* sub_0000000143793AF0(void*);   // 0x0000000143793AF0
void sub_0000000143793B80(Object_143793B80_1*, void*, void*);   // 0x0000000143793B80
void* sub_0000000143793D80(void**);   // 0x0000000143793D80
void sub_0000000143793E10(unsigned long long, unsigned long long, unsigned char, void*);   // 0x0000000143793E10
unsigned char sub_0000000143793F10(void**, void**, int, void**, unsigned char);   // 0x0000000143793F10
bool sub_00000001437947B0(unsigned char);   // 0x00000001437947B0
bool sub_00000001437947F0(unsigned char);   // 0x00000001437947F0
bool sub_0000000143794800(unsigned char, unsigned char);   // 0x0000000143794800
void* sub_00000001437948A0(void*, void*, void*);   // 0x00000001437948A0
void* sub_0000000143794A00(void*, void*, void*);   // 0x0000000143794A00
void* sub_0000000143794B60(void*, void*, void*);   // 0x0000000143794B60
void* sub_0000000143794BC0(void*);   // 0x0000000143794BC0
void sub_0000000143794C90(void*);   // 0x0000000143794C90
extern "C" unsigned long long strlen(const char*);

struct File_143790650
{
    File_143790650();   // 0x00000001437905E0
    ~File_143790650();   // 0x0000000143790650
    void* h;
};
struct Close_1437946C0
{
    Close_1437946C0(void*, void*, void*);   // 0x00000001437946C0
    long long v[3];
};
struct Guard_143794670
{
    Guard_143794670(const Close_1437946C0&);   // 0x0000000143794670
    ~Guard_143794670();   // 0x0000000143794770
    void* v[4];
};
struct StartupInfo
{
    int cb;
    void* a08[6];
    int x;
    int dwFlags;
    unsigned short wShowWindow;
    void* a48;
    void* hStdInput;
    void* hStdOutput;
    void* hStdError;
};
struct ProcessInformation
{
    void* hProcess;
    void* hThread;
    int pid;
    int tid;
};
// 0x0000000143792DB0
int bcCreateProcess(Object_143792DB0* pArg1, void* path, void* argv, void* envp, Object_143792DB0_7* pArg5, Object_143792DB0_8* pArg6, Object_143792DB0_9* pArg7, unsigned char flags, void* workingDir)
{
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT_TEXT(!pArg1->p08 && !pArg1->p10, "!p.hProcess && !p.hThread");
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT_TEXT(path, "path");
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT_TEXT((!pArg5 || !bcIsFileOpen(pArg5)), "!in || !bcIsFileOpen(*in)");
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT_TEXT((!pArg6 || !bcIsFileOpen(pArg6)), "!out || !bcIsFileOpen(*out)");
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT_TEXT((!pArg7 || !bcIsFileOpen(pArg7)), "!err || !bcIsFileOpen(*err)");
    Guard_143794670 guard(Close_1437946C0(&pArg5, &pArg6, &pArg7));
    Object_143792DB0_3 tLocal3 = {};
    void* app = sub_00000001437948A0(&tLocal3, _alloca(strlen((const char*)path) * 2 + 2), path);
    void* args[2] = { path, 0 };
    if (!argv || !((long long*)argv)[0])
    {
        argv = args;
    }
    void* cmd;
    if (sub_00000001437947F0((unsigned char)sub_0000000143794800(flags, 16)))
    {
        void* cmdLineLen = sub_0000000143793D80((void**)argv);
        void* cmd8 = _alloca((unsigned long long)cmdLineLen);
        sub_0000000143793E10((unsigned long long)cmd8, (unsigned long long)cmdLineLen, 32, argv);
        Object_143792DB0_4 tLocal5 = {};
        cmd = sub_0000000143794B60(&tLocal5, _alloca(strlen((const char*)cmd8) * 2 + 2), cmd8);
    }
    else
    {
        void* len = sub_0000000143793AF0(argv);
        cmd = _alloca((long long)len << 1);
        sub_0000000143793B80((Object_143793B80_1*)cmd, len, argv);
    }
    void* env = 0;
    if (envp)
    {
        int envLen = (int)(long long)(&((Object_143792DB0_5*)sub_0000000143793D80((void**)envp))->n01);
        void* env8 = _alloca((long long)envLen);
        env = _alloca((long long)envLen << 1);
        sub_0000000143793E10((unsigned long long)env8, (long long)(envLen - 1), 0, envp);
        ((unsigned char*)env8)[envLen - 1] = 0;
        MultiByteToWideChar(0xFDE9, 0, env8, envLen, env, envLen);
    }
    File_143790650 inPipeRead;
    File_143790650 outPipeWrite;
    File_143790650 errPipeWrite;
    void* sa1 = 0;
    void* sa2 = 0;
    int nLocal10 = pArg5 || pArg6 || pArg7;
    int creationFlags = 0x400;
    void* cwd;
    if (workingDir)
    {
        Object_143792DB0_6 tLocal12 = {};
        cwd = sub_0000000143794A00(&tLocal12, _alloca(strlen((const char*)workingDir) * 2 + 2), workingDir);
    }
    else
    {
        cwd = 0;
    }
    void* dir = cwd;
    ProcessInformation pi;
    StartupInfo si;
    __stosb((unsigned char*)(&si), 0, 104);
    si.cb = 104;
    if (nLocal10)
    {
        bool nonBlocking = !sub_00000001437947B0((unsigned char)sub_0000000143794800(flags, 8));
        si.dwFlags = 256;
        if (pArg5)
        {
            if (!sub_0000000143793F10(&inPipeRead.h, (void**)(&pArg5->n00), 0, &si.hStdInput, (unsigned char)nonBlocking))
            {
                int nLocal15 = bcWin32Result(GetLastError());
                return nLocal15;
            }
        }
        else
        {
            si.hStdInput = GetStdHandle(-10);
        }
        if (pArg6)
        {
            if (!sub_0000000143793F10((void**)(&pArg6->n00), &outPipeWrite.h, 1, &si.hStdOutput, (unsigned char)nonBlocking))
            {
                int nLocal17 = bcWin32Result(GetLastError());
                return nLocal17;
            }
        }
        else
        {
            si.hStdOutput = GetStdHandle(-11);
        }
        if (pArg7)
        {
            if ((void*)pArg7 == pArg6)
            {
                si.hStdError = si.hStdOutput;
            }
            else
            {
                if (!sub_0000000143793F10((void**)(&pArg7->n00), &errPipeWrite.h, 1, &si.hStdError, (unsigned char)nonBlocking))
                {
                    int cmdLine = bcWin32Result(GetLastError());
                    return cmdLine;
                }
            }
        }
        else
        {
            si.hStdError = GetStdHandle(-12);
        }
    }
    if (sub_00000001437947F0((unsigned char)sub_0000000143794800(flags, 1)))
    {
        si.dwFlags |= 1;
        si.wShowWindow = 0;
    }
    if (sub_00000001437947F0((unsigned char)sub_0000000143794800(flags, 2)))
    {
        creationFlags |= 0x1000004;
    }
    if (!CreateProcessW(app, cmd, sa1, sa2, nLocal10, creationFlags, env, dir, &si, &pi))
    {
        int nLocal21 = bcWin32Result(GetLastError());
        return nLocal21;
    }
    if (sub_00000001437947F0((unsigned char)sub_0000000143794800(flags, 2)))
    {
        Object_143792DB0_10 tLocal22 = {};
        static void* s_t14B086DE0 = sub_0000000143794BC0(&tLocal22);
        AssignProcessToJobObject(s_t14B086DE0, pi.hProcess);
        ResumeThread(pi.hThread);
    }
    if (sub_00000001437947F0((unsigned char)sub_0000000143794800(flags, 4)))
    {
        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    }
    else
    {
        pArg1->p08 = pi.hProcess;
        pArg1->p10 = pi.hThread;
        pArg1->n00 = GetProcessId(pi.hProcess);
    }
    sub_0000000143794C90(&guard);
    return g_000000014826FEB8;
}
