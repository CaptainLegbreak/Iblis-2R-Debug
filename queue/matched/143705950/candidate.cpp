// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705950;
struct Object_143705950_1;
struct Object_143705950_2;
struct Object_143705950_3;
struct Object_143705950_4;
struct Object_143705950_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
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
    Object_143705950 procEntry;
    procEntry.n00 = 568;
    if (sub_0000000143A45007(hSnapShot, &procEntry))
    {
        do
        {
            if (pid == procEntry.n08)
            {
                parentPID = procEntry.n20;
                break;
            }
        } while (sub_0000000143A4500D(hSnapShot, &procEntry));
    }
    CloseHandle(hSnapShot);
    void* parentHandle = OpenProcess(0x410, 0, parentPID);
    if (!parentHandle)
        return 0;
    Object_143705950_1 myTime;
    void* dummyTime;
    GetProcessTimes(GetCurrentProcess(), &myTime, &dummyTime, &dummyTime, &dummyTime);
    Object_143705950_2 parentTime;
    GetProcessTimes(parentHandle, &parentTime, &dummyTime, &dummyTime, &dummyTime);
    Object_143705950_3 mySimpleTime;
    mySimpleTime.n00 = myTime.n00;
    mySimpleTime.n04 = myTime.n04;
    Object_143705950_4 parentSimpleTime;
    parentSimpleTime.n00 = parentTime.n00;
    parentSimpleTime.n04 = parentTime.n04;
    if (*(unsigned long long*)&parentSimpleTime > *(unsigned long long*)&mySimpleTime)
        parentPID = 0;
    CloseHandle(parentHandle);
    return parentPID;
}
