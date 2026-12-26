// iblis: std:c++17
// The user's or everyone's application data folder, by whichever way this Windows knows. Names without a source are placeholders.
#include <windows.h>
#include <errno.h>

void* operator new[](size_t nSize);   // 0x00000001437D56A0
// iblis: differs the library's own name and prototype
void operator delete[](void* pMemory);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
extern "C" __declspec(dllimport) void __stdcall CoTaskMemFree(void* pMemory);
extern "C" errno_t _wgetenv_s(size_t* pnNeeded, wchar_t* szBuffer, size_t nBuffer, const wchar_t* szName);   // 0x0000000143AFC0C4

extern const GUID g_0000000148406E28;   // 0x0000000148406E28
extern const GUID g_0000000148409258;   // 0x0000000148409258
// iblis: differs the library's own name and prototype

struct WAllocator
{
    WAllocator();   // 0x000000014337AD30
};
struct WString                          // std::wstring
{
    WString(const wchar_t* sz, const WAllocator& tAllocator = WAllocator());   // 0x000000014337AD40
    ~WString();   // 0x000000014337E900
    void* _unk0x00;
    wchar_t _unk0x08[8];
    size_t _unk0x18[2];
    void* _unk0x28[2];
};
struct ReverseIterator
{
    char& operator*() const;   // 0x00000001403C0520
    char* p;
};
struct String                           // std::string
{
    String();   // 0x0000000140339830
    String(String&&);   // 0x0000000140335390
    String& operator=(String&&);   // 0x00000001403B6390
    // iblis: differs the library's own name and prototype
    ~String();   // 0x0000000140335510
    bool empty() const;   // 0x00000001403975D0
    ReverseIterator rbegin();   // 0x00000001403C39E0
    String& operator+=(char);   // 0x00000001403D8E40
    void* _unk0x00;
    char _unk0x08[16];
    size_t _unk0x18[2];
};
String sub_00000001457E2E20(const WString&);   // 0x00000001457E2E20
// iblis: differs the library's own name and prototype
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0

// 0x00000001457E1630
String sub_00000001457E1630(bool bAllUsers)
{
    if (false)
    {
        sub_0000000140BBFFF0(&bAllUsers);
    }
    String sFolder;
    wchar_t szPath[MAX_PATH + 1] = {};
    wchar_t* pszPath = szPath;
    if (!*pszPath)
    {
        HMODULE hShell = LoadLibraryA("shell32.dll");
        HRESULT hr = E_FAIL;
        if (hShell)
        {
            typedef HRESULT(WINAPI * GetKnownFolderPath)(const GUID&, DWORD, HANDLE, PWSTR*);
            GetKnownFolderPath pfn = (GetKnownFolderPath)GetProcAddress(hShell, "SHGetKnownFolderPath");
            if (pfn)
            {
                hr = pfn(bAllUsers ? g_0000000148406E28 : g_0000000148409258, 0x400, nullptr, &pszPath);
                if (!pszPath)
                {
                    pszPath = szPath;
                }
            }
            FreeLibrary(hShell);
        }
    }
    if (!*pszPath)
    {
        HMODULE hShell = LoadLibraryA("shfolder.dll");
        HRESULT hr = E_FAIL;
        if (hShell)
        {
            typedef HRESULT(WINAPI * GetFolderPath)(HWND, int, HANDLE, DWORD, LPWSTR);
            GetFolderPath pfn = (GetFolderPath)GetProcAddress(hShell, "SHGetFolderPathW");
            if (pfn)
            {
                hr = pfn(nullptr, bAllUsers ? 43 : 26, nullptr, 0, szPath);
            }
            FreeLibrary(hShell);
        }
    }
    size_t nNeeded = 0;
    size_t nAllocated = 0;
    if (!*pszPath)
    {
        errno_t nError = _wgetenv_s(&nNeeded, pszPath, 260, bAllUsers ? L"COMMONPROGRAMFILES" : L"LOCALAPPDATA");
        if (nError && nError == ERANGE)
        {
            nAllocated = nNeeded + 1;
            pszPath = new wchar_t[nAllocated + 1];
            nError = _wgetenv_s(&nNeeded, pszPath, nAllocated, bAllUsers ? L"COMMONPROGRAMFILES" : L"LOCALAPPDATA");
            (void)(nError == 0 || nError == ERANGE);   // a check that is compiled out
        }
    }
    sFolder = sub_00000001457E2E20(pszPath);
    if (pszPath != szPath)
    {
        if (nAllocated)
        {
            delete[] pszPath;
        }
        else
        {
            CoTaskMemFree(pszPath);
        }
    }
    if (!sFolder.empty() && *sFolder.rbegin() != '\\')
    {
        sFolder += '\\';
    }
    if (*sFolder.rbegin() != '\\')
    {
        sFolder += '\\';
    }
    return sFolder;
}
