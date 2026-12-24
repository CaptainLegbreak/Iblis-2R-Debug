typedef struct HINSTANCE__* HMODULE;
typedef __int64 (*FARPROC)();
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE hModule, const char* szProcName);

// Forwards to GetProcAddress.
// 0x00000001439FEE10
FARPROC sub_00000001439FEE10(HMODULE hModule, const char* szProcName)
{
    return GetProcAddress(hModule, szProcName);
}
