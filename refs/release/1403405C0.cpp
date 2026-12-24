// Starting point from Iblis-2R, Release 0x14005F550 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"
// The service's main entry: converts the arguments to UTF-8, registers the control handler, reports running, runs
// the service, then reports stopped.
struct _SERVICE_STATUS
{
	unsigned long dwServiceType;              // +0x00
	unsigned long dwCurrentState;             // +0x04
	unsigned long dwControlsAccepted;         // +0x08
	unsigned long dwWin32ExitCode;            // +0x0C
	unsigned long dwServiceSpecificExitCode;  // +0x10
	unsigned long dwCheckPoint;               // +0x14
	unsigned long dwWaitHint;                 // +0x18
};
struct SERVICE_STATUS_HANDLE__ { int unused; };
extern "C" __declspec(dllimport) int __stdcall SetServiceStatus(SERVICE_STATUS_HANDLE__* hServiceStatus, _SERVICE_STATUS* lpServiceStatus);
extern "C" __declspec(dllimport) SERVICE_STATUS_HANDLE__* __stdcall RegisterServiceCtrlHandlerW(const wchar_t* lpServiceName, void (__stdcall* lpHandlerProc)(unsigned long));
extern _SERVICE_STATUS g_00000001418E50E8;
extern SERVICE_STATUS_HANDLE__* g_0000000141DCF2C8;
void sub_000000014005F3B0(unsigned long dwControl);
struct Argv_14005F3E0
{
    char** ppArgs;

    Argv_14005F3E0(char** p) : ppArgs(p) {}
    ~Argv_14005F3E0()
    {
        if (ppArgs)
            GetAllocator()->Free(ppArgs);
    }
};
// noalias: the link had this function's body and knew that it changes nothing the caller reads
__declspec(noalias) Argv_14005F3E0 sub_00000001403402F0(int nArgs, wchar_t** ppArgs);   // 0x00000001403402F0
void sub_00000001403400B0(int nArgs, char** ppArgs);   // 0x00000001403400B0
// 0x00000001403405C0
void sub_00000001403405C0(unsigned long nArgs, wchar_t** ppArgs)
{
    Argv_14005F3E0 tArgs = sub_00000001403402F0(nArgs, ppArgs);
    if (!tArgs.ppArgs)
        return;
    g_0000000141DCF2C8 = RegisterServiceCtrlHandlerW(L"DIABLO2SRV", sub_000000014005F3B0);
    SetServiceStatus(g_0000000141DCF2C8, &g_00000001418E50E8);
    sub_00000001403400B0(nArgs, tArgs.ppArgs);
    g_00000001418E50E8.dwCurrentState = 1;   // SERVICE_STOPPED
    SetServiceStatus(g_0000000141DCF2C8, &g_00000001418E50E8);
    GetAllocator()->Free(tArgs.ppArgs);
    tArgs.ppArgs = nullptr;
}
