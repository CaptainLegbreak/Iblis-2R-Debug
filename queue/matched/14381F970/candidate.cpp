// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14381F970;
struct Object_14381F970
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x64];
    void* p98;                              // 0x98
    char _unk0xA0[0x430];
};

bool sub_000000014381FC70(void*, void*, void*);   // 0x000000014381FC70
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetCurrentThreadId();
extern "C" __declspec(dllimport) int GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void* OpenThread(int, int, int);
extern "C" __declspec(dllimport) void ResumeThread(void*);
extern "C" __declspec(dllimport) void RtlCaptureContext(void*);
extern "C" __declspec(dllimport) int SuspendThread(void*);

// 0x000000014381F970
bool sub_000000014381F970(int nArg1, long long* pArg2, long long* pArg3, void** pArg4)
{
    void* pLocal1 = nullptr;
    Object_14381F970 tLocal2;
    tLocal2.n30 = 0x100001;
    if (GetCurrentThreadId() == nArg1)
        RtlCaptureContext(&tLocal2);
    else
    {
        pLocal1 = OpenThread(74, 0, nArg1);
        if (!pLocal1)
            return false;
        if (SuspendThread(pLocal1) == -1)
        {
            CloseHandle(pLocal1);
            return false;
        }
        if (!GetThreadContext(pLocal1, &tLocal2))
        {
            ResumeThread(pLocal1);
            CloseHandle(pLocal1);
            return false;
        }
    }
    *pArg4 = tLocal2.p98;
    long long nLocal3;
    long long nLocal4;
    bool bLocal5 = sub_000000014381FC70(*pArg4, &nLocal4, &nLocal3);
    if (bLocal5)
    {
        *pArg3 = nLocal4;
        *pArg2 = nLocal4 - nLocal3;
    }
    if (pLocal1)
    {
        ResumeThread(pLocal1);
        CloseHandle(pLocal1);
    }
    return bLocal5;
}
