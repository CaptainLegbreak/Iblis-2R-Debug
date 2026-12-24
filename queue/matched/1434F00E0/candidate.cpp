// The module that contains the address 0x141E78D40 (GetModuleHandleExW, FROM_ADDRESS | UNCHANGED_REFCOUNT).
// Written from the disassembly.

extern "C" __declspec(dllimport) int __stdcall GetModuleHandleExW(unsigned long dwFlags, const wchar_t* szModuleName, void** phModule);
extern const unsigned char g_000000014820841C[];   // 0x000000014820841C

// 0x00000001434F00E0
void* sub_00000001434F00E0()
{
    void* hModule = nullptr;
    GetModuleHandleExW(6, reinterpret_cast<const wchar_t*>(g_000000014820841C), &hModule);
    return hModule;
}
