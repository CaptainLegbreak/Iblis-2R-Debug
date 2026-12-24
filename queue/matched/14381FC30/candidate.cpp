// True when a debugger is attached.

extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();

// 0x000000014381FC30
bool sub_000000014381FC30()
{
    return IsDebuggerPresent() == 1;
}
