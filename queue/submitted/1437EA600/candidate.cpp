// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437EA600;
struct Object_1437EA600
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A451E7(void*, void*);   // 0x0000000143A451E7
int sub_0000000143A451ED(void*, void*);   // 0x0000000143A451ED
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetCurrentProcessId();
extern "C" __declspec(dllimport) int GetCurrentThreadId();

// 0x00000001437EA600
void sub_00000001437EA600(int* threadIDs, int maxThreadIDs, unsigned int* threadIDCnt, int* realThreadCnt)
{
    *threadIDCnt = 0;
    *realThreadCnt = 0;
    void* snapShot = sub_0000000143A45001(4, 0);
    if (snapShot != (void*)-1)
    {
        Object_1437EA600 te32;
        te32.n00 = 28;
        if (sub_0000000143A451E7(snapShot, &te32))
        {
            int processID = GetCurrentProcessId();
            while (sub_0000000143A451ED(snapShot, &te32))
            {
                if (te32.n08 != 0 && te32.n0C == processID)
                {
                    if (*threadIDCnt < maxThreadIDs)
                    {
                        threadIDs[(unsigned long long)*threadIDCnt] = te32.n08;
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
