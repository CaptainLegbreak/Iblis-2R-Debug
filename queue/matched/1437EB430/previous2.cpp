// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) void __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ResumeThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437EDFC0_1;
struct Object_1437EB430;
struct Object_1437EB430_1;
struct Object_1437EB430_1;
struct Object_1437EB430_3;
struct Object_1437EB430
{
    void* _unk0x00[2];
};
struct Object_1437EB430_1
{
    void* _unk0x00[154];
};
struct Object_1437EB430_3
{
    void* _unk0x00[6];
    int n30;                            // 0x30
    int _unk0x34;
    void* _unk0x38[147];
};

extern char g_00000001482773B3[];   // 0x00000001482773B3
void sub_00000001437E84A0(void*, void*, void*);   // 0x00000001437E84A0
void sub_00000001437EA600(int*, int, unsigned int*, int*);   // 0x00000001437EA600
void sub_00000001437EDAE0(void*, void*, void*);   // 0x00000001437EDAE0
void sub_00000001437EDFC0(Object_1437EDFC0_1*, void*, unsigned int);   // 0x00000001437EDFC0

// 0x00000001437EB430
void sub_00000001437EB430(int logOptions, void* logLineProc, void* logLineProcParam, void* pArg4, unsigned int stackFramesToSkip)
{
    sub_00000001437E84A0(logLineProc, logLineProcParam, (void*)"Stack Trace (Manual)");
    Object_1437EB430 logThread;
    sub_00000001437EDAE0(&logThread, &logLineProc, &logLineProcParam);
    if (logOptions & 0x2000000)
    {
        Object_1437EB430_1 contextCopy;
        contextCopy = *(Object_1437EB430_1*)pArg4;
        sub_00000001437EDFC0((Object_1437EDFC0_1*)(&logThread), &contextCopy, 0);
        return;
    }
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
        void* pLocal9 = OpenThread(74, 0, threadID);
        ((void (*)(void*, void*))logLineProc)(logLineProcParam, g_00000001482773B3);
        ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, threadID == currentThreadID ? (void*)"--- Thread ID: %d [Current Thread] ---" : (void*)"--- Thread ID: %d ---", threadID);
        if (!pLocal9 && threadIDCnt == 1)
        {
            pLocal9 = GetCurrentThread();
        }
        Object_1437EB430_3 threadContext = {};
        if (threadID != currentThreadID)
        {
            SuspendThread(pLocal9);
            threadContext.n30 = 0x10000B;
            int retGetContext = GetThreadContext(pLocal9, &threadContext);
            ResumeThread(pLocal9);
            if (!retGetContext)
            {
                ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, (void*)"**** Unable to retrieve thread context, error: %d", GetLastError());
                continue;
            }
        }
        else
        {
            *(Object_1437EB430_1*)(&threadContext) = *(Object_1437EB430_1*)pArg4;
        }
        sub_00000001437EDFC0((Object_1437EDFC0_1*)(&logThread), &threadContext, threadID == currentThreadID ? stackFramesToSkip : 0);
        CloseHandle(pLocal9);
    }
}
