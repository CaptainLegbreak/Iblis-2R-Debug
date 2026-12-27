// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagTHREADENTRY32;
struct tagTHREADENTRY32
{
    int dwSize;                             // 0x00
    char _unk0x04[0x4];
    int th32ThreadID;                       // 0x08
    int th32OwnerProcessID;                 // 0x0C
    char _unk0x10[0x10];
};

void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A451E7(void*, void*);   // 0x0000000143A451E7
int sub_0000000143A451ED(void*, void*);   // 0x0000000143A451ED
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetCurrentProcessId();
extern "C" __declspec(dllimport) int GetCurrentThreadId();

// 0x00000001437EA600
void EnumerateThreads(int* threadIDs, int maxThreadIDs, unsigned int* threadIDCnt, int* realThreadCnt)
{
    *threadIDCnt = 0;
    *realThreadCnt = 0;
    void* snapShot = sub_0000000143A45001(4, 0);
    if (snapShot != (void*)-1)
    {
        tagTHREADENTRY32 te32;
        te32.dwSize = 28;
        if (sub_0000000143A451E7(snapShot, &te32))
        {
            int processID = GetCurrentProcessId();
            while (sub_0000000143A451ED(snapShot, &te32))
            {
                if (te32.th32ThreadID != 0 && te32.th32OwnerProcessID == processID)
                {
                    if (*threadIDCnt < maxThreadIDs)
                    {
                        threadIDs[(unsigned long long)*threadIDCnt] = te32.th32ThreadID;
                        ++*threadIDCnt;
                    }
                    ++*realThreadCnt;
                }
            }
        }
        CloseHandle(snapShot);
    }
    if (*threadIDCnt == 0)
    {
        threadIDs[0] = GetCurrentThreadId();
        *threadIDCnt = 1;
        *realThreadCnt = 1;
    }
}
