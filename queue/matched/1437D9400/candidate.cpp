// Terminates the current process with the given exit code.

extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void* hProcess, unsigned int nExitCode);

// 0x00000001437D9400
void sub_00000001437D9400(unsigned int nExitCode)
{
    TerminateProcess(GetCurrentProcess(), nExitCode);
}
