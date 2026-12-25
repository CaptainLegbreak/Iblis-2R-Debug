// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143828140;
struct Object_143828140
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetCurrentThreadId();
extern "C" __declspec(dllimport) int GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void* OpenThread(int, int, int);
extern "C" __declspec(dllimport) void ResumeThread(void*);
extern "C" __declspec(dllimport) void RtlCaptureContext(void*);
extern "C" __declspec(dllimport) int SuspendThread(void*);

// 0x0000000143828140
unsigned char sub_0000000143828140(int nArg1, Object_143828140* pArg2)
{
    pArg2->n30 = 0x10001F;
    if (GetCurrentThreadId() == nArg1)
    {
        RtlCaptureContext(pArg2);
        return 1;
    }
    else
    {
        void* pLocal1 = OpenThread(74, 0, nArg1);
        if (!pLocal1)
            return 0;
        if (SuspendThread(pLocal1) == -1)
        {
            CloseHandle(pLocal1);
            return 0;
        }
        int nLocal2 = GetThreadContext(pLocal1, pArg2);
        ResumeThread(pLocal1);
        CloseHandle(pLocal1);
        return nLocal2 != 0 ? true : false;
    }
}
