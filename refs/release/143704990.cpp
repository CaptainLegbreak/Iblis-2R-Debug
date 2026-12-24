// Starting point from Iblis-2R, Release 0x140B3B3D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct HINSTANCE__;
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameW(HINSTANCE__* hModule, wchar_t* lpFilename, unsigned long nSize);
extern "C" __declspec(dllimport) int __stdcall PathCanonicalizeW(wchar_t* pszBuf, const wchar_t* pszPath);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int CodePage, unsigned long dwFlags, const wchar_t* lpWideCharStr,
    int cchWideChar, char* lpMultiByteStr, int cbMultiByte, const char* lpDefaultChar, int* lpUsedDefaultChar);

// 0x0000000143704990
int sub_0000000143704990(void* pThis, char* pBuffer, unsigned long long nBufferSize)
{
    wchar_t szModule[260] = {};
    GetModuleFileNameW(nullptr, szModule, 260);
    wchar_t szPath[260];
    PathCanonicalizeW(szPath, szModule);
    return WideCharToMultiByte(0xFDE9, 0, szPath, -1, pBuffer, (int)nBufferSize, nullptr, nullptr);
}
