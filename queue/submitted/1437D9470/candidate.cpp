struct HINSTANCE__;

extern "C" __declspec(dllimport) int __stdcall LoadStringW(HINSTANCE__* hInstance, unsigned int uID, wchar_t* lpBuffer, int cchBufferMax);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int CodePage, unsigned long dwFlags, const wchar_t* lpWideCharStr, int cchWideChar, char* lpMultiByteStr, int cbMultiByte, const char* lpDefaultChar, int* lpUsedDefaultChar);

void* sub_00000001437D9430();   // 0x00000001437D9430
extern const char* const g_00000001482761E0[];   // 0x00000001482761E0
extern char g_000000014B087200[];   // 0x000000014B087200

// 0x00000001437D9470
const char* sub_00000001437D9470(unsigned int nId)
{
    wchar_t szWide[0x100];
    if (LoadStringW((HINSTANCE__*)sub_00000001437D9430(), nId + 0x13EC, szWide, 0x100) == 0)
        return g_00000001482761E0[nId];
    if (WideCharToMultiByte(0xFDE9, 0, szWide, -1, g_000000014B087200, 0x300, nullptr, nullptr) == 0)
        return g_00000001482761E0[nId];
    return g_000000014B087200;
}
