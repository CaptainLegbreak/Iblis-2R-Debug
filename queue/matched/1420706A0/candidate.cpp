// 0x00000001420706A0  is a debugger attached? (Iblis-Codex's pairing to LOGMANAGER_CloseLogFiles does not fit)
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();

// 0x00000001420706A0
bool sub_00000001420706A0_IsDebuggerPresent()
{
    return IsDebuggerPresent() != 0;
}
