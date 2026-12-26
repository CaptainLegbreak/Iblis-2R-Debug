// iblis: std:c++17
// non-original: this unit has no windows.h; the declarations below are the documented Win32 ones.
struct CRITICAL_SECTION
{
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned __int64 SpinCount;
};
struct STARTUPINFOW
{
    unsigned long cb;
    wchar_t* lpReserved;
    wchar_t* lpDesktop;
    wchar_t* lpTitle;
    unsigned long dwX;
    unsigned long dwY;
    unsigned long dwXSize;
    unsigned long dwYSize;
    unsigned long dwXCountChars;
    unsigned long dwYCountChars;
    unsigned long dwFillAttribute;
    unsigned long dwFlags;
    unsigned short wShowWindow;
    unsigned short cbReserved2;
    unsigned char* lpReserved2;
    void* hStdInput;
    void* hStdOutput;
    void* hStdError;
};
struct PROCESS_INFORMATION
{
    void* hProcess;
    void* hThread;
    unsigned long dwProcessId;
    unsigned long dwThreadId;
};
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int, unsigned long, const char*, int, wchar_t*, int);
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) int __stdcall CreateProcessW(const wchar_t*, wchar_t*, void*, void*, int, unsigned long, void*, const wchar_t*, STARTUPINFOW*, PROCESS_INFORMATION*);
extern "C" wchar_t* wmemset(wchar_t*, wchar_t, unsigned __int64);
extern "C" int wmemmove_s(wchar_t*, unsigned __int64, const wchar_t*, unsigned __int64);
unsigned __int64 StringLength(const wchar_t*);   // 0x0000000143AB2ED0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct CriticalSection
{
    CriticalSection();   // 0x0000000143823130
    ~CriticalSection();   // 0x0000000143823380
    CRITICAL_SECTION m_section;
};
struct ScopedLock
{
    ScopedLock(CriticalSection&);   // 0x0000000143823160
    ~ScopedLock();   // 0x00000001438233B0
    CriticalSection* m_section;
};

// 0x0000000143825EC0
bool LaunchProcess(const char* path, int argc, const char* const* argv)
{
    static CriticalSection s_lock;
    static wchar_t s_commandLine[8192];

    wchar_t application[260];
    if (!MultiByteToWideChar(65001, 0, path, -1, application, 260))
        return false;

    ScopedLock lock(s_lock);

    s_commandLine[0] = 0;
    wchar_t* out = s_commandLine;
    for (int i = 0; i < argc; ++i)
    {
        if (i != 0)
        {
            if (out - s_commandLine >= 8191ull)
                return false;
            *out = L' ';
            ++out;
        }

        SetLastError(0);
        if (!MultiByteToWideChar(65001, 0, argv[i], -1, out, (int)(8192 - (out - s_commandLine))) && GetLastError())
            return false;

        bool quote = false;
        for (wchar_t* c = out; *c; ++c)
        {
            if (*c == L' ' || *c == L'\t')
            {
                quote = true;
            }
            else
            {
                unsigned int slashes = 0;
                for (; *c == L'\\'; ++c)
                    ++slashes;
                if (*c == L'"')
                {
                    ++slashes;
                    unsigned __int64 length = StringLength(c);
                    unsigned __int64 room = 8192 - (c - s_commandLine);
                    if (length + slashes >= room)
                        return false;
                    wmemmove_s(c + slashes, room - slashes, c, length);
                    wmemset(c, L'\\', slashes);
                    c += slashes;
                }
            }
        }

        unsigned __int64 length = StringLength(out);
        if (quote)
        {
            unsigned __int64 room = 8192 - (out - s_commandLine);
            if (length + 2 >= room)
                return false;
            wmemmove_s(out + 1, room - 1, out, length);
            *out = L'"';
            out += length + 1;
            *out = L'"';
            ++out;
        }
        else
        {
            out += length;
        }
    }
    *out = 0;

    STARTUPINFOW startupInfo = { sizeof(startupInfo) };
    PROCESS_INFORMATION processInfo = {};
    int created = CreateProcessW(application, s_commandLine, 0, 0, 0, 0, 0, 0, &startupInfo, &processInfo);
    if (created)
    {
        CloseHandle(processInfo.hProcess);
        CloseHandle(processInfo.hThread);
        return true;
    }
    else
    {
        return false;
    }
}
