// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) void __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ResumeThread(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437E7DB0;
struct Object_1437EDE70_1;
struct Object_1437EA900;
struct Object_1437EA900_1;
struct Object_1437EA900_2;
struct Object_1437EA900_3;
struct Object_1437EA900_4;
struct Object_1437EA900_5;
struct Object_1437EA900_5;
struct Object_1437EA900_7;
struct Object_1437EA900
{
    void* _unk0x00[3];
};
struct Object_1437EA900_1
{
    void* _unk0x00[3];
};
struct Object_1437EA900_2
{
};
struct Object_1437EA900_3
{
};
struct Object_1437EA900_4
{
    void* _unk0x00[3];
};
struct Object_1437EA900_5
{
    void* _unk0x00[154];
};
struct Object_1437EA900_7
{
    void* _unk0x00[6];
    int n30;                            // 0x30
    int _unk0x34;
    void* _unk0x38[147];
};

extern char g_000000014827739E[];   // 0x000000014827739E
extern char g_000000014B09E360[];   // 0x000000014B09E360
extern char g_000000014B09E398[];   // 0x000000014B09E398
// iblis: differs only its bytes are used here
extern char g_000000014B09E3B8[];   // 0x000000014B09E3B8
// iblis: differs only its bytes are used here
int sub_00000001437E7DB0(Object_1437E7DB0*);   // 0x00000001437E7DB0
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
int sub_00000001437EA280();   // 0x00000001437EA280
// iblis: differs the result is used here
void sub_00000001437EA600(int*, int, unsigned int*, int*);   // 0x00000001437EA600
void sub_00000001437ED8B0(void*, void*);   // 0x00000001437ED8B0
void sub_00000001437ED8F0(void*, void*);   // 0x00000001437ED8F0
void* sub_00000001437ED970(void*, void*);   // 0x00000001437ED970
void* sub_00000001437EDA40(void*, void*, void*);   // 0x00000001437EDA40
void sub_00000001437EDA80(void*, void*, void*, void*);   // 0x00000001437EDA80
void sub_00000001437EDCC0(void*);   // 0x00000001437EDCC0
void sub_00000001437EDD00(void*);   // 0x00000001437EDD00
void sub_00000001437EDD80(void*);   // 0x00000001437EDD80
void sub_00000001437EDE70(Object_1437EDE70_1*, void*, void*, int);   // 0x00000001437EDE70

// 0x00000001437EA900
void sub_00000001437EA900(int logOptions, void* logLineProc, void* logLineProcParam, void* thisThreadContext, int stackFramesToSkip)
{
    sub_00000001437E84A0(logLineProc, logLineProcParam, (void*)"Stack Trace (Using DBGHELP.DLL)");
    Object_1437EA900_1 tLocal2;
    Object_1437EA900 _scopeGuard0;
    sub_00000001437ED8F0(&_scopeGuard0, sub_00000001437EDA40(&tLocal2, &logLineProc, &logLineProcParam));
    if (!sub_00000001437E7DB0((Object_1437E7DB0*)g_000000014B09E360))
    {
        ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, (void*)"****  Couldn't load DBGHELP.DLL, error: %d", GetLastError());
        sub_00000001437EDD00(&_scopeGuard0);
        return;
    }
    Object_1437EA900_2 tLocal5 = {};
    unsigned short _scopeGuard1;
    sub_00000001437ED970(&_scopeGuard1, &tLocal5);
    int symOptions = ((int (*)())((void*)(*(long long*)g_000000014B09E398)))();
    symOptions |= 16;
    symOptions |= 4;
    ((void (*)(int))((void*)(*(long long*)g_000000014B09E3B8)))(symOptions);
    int success = sub_00000001437EA280();
    if (!success)
    {
        ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, (void*)"****  Couldn't initialize Debug Help library, error: %d", GetLastError());
        sub_00000001437EDD80(&_scopeGuard1);
        sub_00000001437EDD00(&_scopeGuard0);
        return;
    }
    Object_1437EA900_3 tLocal8 = {};
    unsigned short _scopeGuard2;
    sub_00000001437ED8B0(&_scopeGuard2, &tLocal8);
    if (logOptions & 0x20000)
    {
        Object_1437EA900_4 logThread;
        sub_00000001437EDA80(&logThread, &logOptions, &logLineProc, &logLineProcParam);
        if (logOptions & 0x2000000)
        {
            Object_1437EA900_5 contextCopy;
            contextCopy = *(Object_1437EA900_5*)thisThreadContext;
            sub_00000001437EDE70((Object_1437EDE70_1*)(&logThread), (void*)1, &contextCopy, 0);
        }
        else
        {
            int currentThreadID = GetCurrentThreadId();
            unsigned int threadIDCnt = 0;
            int realThreadCnt = 0;
            int threadIDs[128];
            sub_00000001437EA600((int*)threadIDs, 128, &threadIDCnt, &realThreadCnt);
            ((void (*)(void*, void*, int, int))logLineProc)(logLineProcParam, (void*)"Showing %d/%d threads...", threadIDCnt, realThreadCnt);
            unsigned int threadIdx = 0;
            for (; threadIdx < threadIDCnt; ++threadIdx)
            {
                int threadID = threadIDs[threadIdx];
                void* pLocal17 = OpenThread(74, 0, threadID);
                ((void (*)(void*, void*))logLineProc)(logLineProcParam, g_000000014827739E);
                ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, threadID == currentThreadID ? (void*)"--- Thread ID: %d [Current Thread] ---" : (void*)"--- Thread ID: %d ---", threadID);
                if (!pLocal17 && threadIDCnt == 1)
                {
                    pLocal17 = GetCurrentThread();
                }
                if (!pLocal17)
                {
                    ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, (void*)"**** Unable to gain access to the thread, error: ", GetLastError());
                    continue;
                }
                Object_1437EA900_7 threadContext = {};
                if (threadID != currentThreadID)
                {
                    SuspendThread(pLocal17);
                    threadContext.n30 = 0x10000B;
                    int retGetContext = GetThreadContext(pLocal17, &threadContext);
                    ResumeThread(pLocal17);
                    if (!retGetContext)
                    {
                        ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, (void*)"**** Unable to retrieve thread context, error: %d", GetLastError());
                        continue;
                    }
                }
                else
                {
                    *(Object_1437EA900_5*)(&threadContext) = *(Object_1437EA900_5*)thisThreadContext;
                }
                sub_00000001437EDE70((Object_1437EDE70_1*)(&logThread), pLocal17, &threadContext, threadID == currentThreadID ? stackFramesToSkip : 0);
                CloseHandle(pLocal17);
            }
        }
    }
    sub_00000001437EDCC0(&_scopeGuard2);
    sub_00000001437EDD80(&_scopeGuard1);
    sub_00000001437EDD00(&_scopeGuard0);
}
