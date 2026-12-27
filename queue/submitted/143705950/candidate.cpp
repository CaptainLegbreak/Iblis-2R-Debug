// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagPROCESSENTRY32W;
struct _FILETIME;
struct _ULARGE_INTEGER;
struct _ULARGE_INTEGER
{
    int LowPart;                            // 0x00
    int HighPart;                           // 0x04
};
struct _FILETIME
{
    int dwLowDateTime;                      // 0x00
    int dwHighDateTime;                     // 0x04
};
struct tagPROCESSENTRY32W
{
    int dwSize;                             // 0x00
    char _unk0x04[0x4];
    int th32ProcessID;                      // 0x08
    char _unk0x0C[0x14];
    int th32ParentProcessID;                // 0x20
    char _unk0x24[0x21C];
};

void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A45007(void*, void*);   // 0x0000000143A45007
int sub_0000000143A4500D(void*, void*);   // 0x0000000143A4500D
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) void GetProcessTimes(void*, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void* OpenProcess(int, int, int);

// 0x0000000143705950
int sub_0000000143705950(int pid)
{
    void* hSnapShot = sub_0000000143A45001(2, 0);
    if (hSnapShot == (void*)-1)
        return 0;
    int parentPID = 0;
    tagPROCESSENTRY32W procEntry;
    procEntry.dwSize = 568;
    if (sub_0000000143A45007(hSnapShot, &procEntry))
    {
        do
        {
            if (pid == procEntry.th32ProcessID)
            {
                parentPID = procEntry.th32ParentProcessID;
                break;
            }
        } while (sub_0000000143A4500D(hSnapShot, &procEntry));
    }
    CloseHandle(hSnapShot);
    void* parentHandle = OpenProcess(0x410, 0, parentPID);
    if (!parentHandle)
        return 0;
    _FILETIME myTime;
    void* dummyTime;
    GetProcessTimes(GetCurrentProcess(), &myTime, &dummyTime, &dummyTime, &dummyTime);
    _FILETIME parentTime;
    GetProcessTimes(parentHandle, &parentTime, &dummyTime, &dummyTime, &dummyTime);
    _ULARGE_INTEGER mySimpleTime;
    mySimpleTime.LowPart = myTime.dwLowDateTime;
    mySimpleTime.HighPart = myTime.dwHighDateTime;
    _ULARGE_INTEGER parentSimpleTime;
    parentSimpleTime.LowPart = parentTime.dwLowDateTime;
    parentSimpleTime.HighPart = parentTime.dwHighDateTime;
    if (*(unsigned long long*)&parentSimpleTime > *(unsigned long long*)&mySimpleTime)
        parentPID = 0;
    CloseHandle(parentHandle);
    return parentPID;
}
