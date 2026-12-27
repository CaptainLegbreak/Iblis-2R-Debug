// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* FileTimeToMilliseconds(void*);   // 0x0000000143707940
// iblis: differs its result is read at the size this caller uses
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) void GetProcessTimes(void*, void*, void*, void*, void*);

// 0x0000000143706360
void sub_0000000143706360(void** userTime, void** systemTime)
{
    void* ftCreation;
    void* ftExit;
    void* ftKernel;
    void* ftUser;
    GetProcessTimes(GetCurrentProcess(), &ftCreation, &ftExit, &ftKernel, &ftUser);
    if (userTime)
        *userTime = FileTimeToMilliseconds(ftUser);
    if (systemTime)
        *systemTime = FileTimeToMilliseconds(ftKernel);
}
