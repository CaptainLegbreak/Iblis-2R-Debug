// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetExitCodeProcess(void*, void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void* OpenProcess(int, int, int);

// 0x0000000143793940
unsigned char sub_0000000143793940(int pid)
{
    if (pid == 0)
        return 1;
    unsigned char isActive = 0;
    void* hProcess = OpenProcess(0x1000, 0, pid);
    if (hProcess)
    {
        int exitCode = 0;
        if (!GetExitCodeProcess(hProcess, &exitCode) || exitCode == 259)
            isActive = 1;
        CloseHandle(hProcess);
    }
    else if (GetLastError() == 5)
        isActive = 1;
    return isActive;
}
