// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437078F0(void*);   // 0x00000001437078F0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) int GetProcessTimes(void*, void*, void*, void*, void*);

// 0x0000000143706130
int sub_0000000143706130()
{
    void* exitTime;
    void* kernelTime;
    void* userTime;
    void* creationTime;
    if (!GetProcessTimes(GetCurrentProcess(), &creationTime, &exitTime, &kernelTime, &userTime))
        return 0;
    return sub_00000001437078F0(&creationTime);
}
