extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void* hProcess, unsigned int uExitCode);

// 0x00000001437CFEE0
void sub_00000001437CFEE0()
{
    TerminateProcess(GetCurrentProcess(), 1);
}
