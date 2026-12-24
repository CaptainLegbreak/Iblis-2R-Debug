// Resolves K32EnumProcessModules from kernel32.dll into 0x1435B3AD0. Written from the disassembly.

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* szModuleName);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* hModule, const char* szProcName);
extern void* g_000000014B0EA048;   // 0x000000014B0EA048

// 0x00000001403035F0
void sub_00000001403035F0()
{
    g_000000014B0EA048 = GetProcAddress(GetModuleHandleA("kernel32.dll"), "K32EnumProcessModules");
}
