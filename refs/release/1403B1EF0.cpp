// Starting point from Iblis-2R, Release 0x140078E00 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) void* __stdcall ShellExecuteA(void* hWnd, const char* szOperation, const char* szFile, const char* szParameters, const char* szDirectory, int nShowCmd);

bool sub_0000000140078B50(const char* szName, char* szPath);
bool sub_0000000140B4BEE0(const char* path);
bool sub_0000000140B4D3A0(const char* path);
void sub_00000001403B8B90(const char* szFormat, ...);   // 0x00000001403B8B90

// Resolves the name to a path and opens it with the shell (file or directory), logging the outcome.
// 0x00000001403B1EF0
void sub_00000001403B1EF0(const char* szName)
{
    char szPath[0x410] = {};
    if (!sub_0000000140078B50(szName, szPath))
        return;
    if (sub_0000000140B4BEE0(szPath))
    {
        bool bOpened = (long long)ShellExecuteA(nullptr, "open", szPath, szPath, nullptr, 1) > 32;
        if (bOpened)
            sub_00000001403B8B90("Opening file \"%s\"", szPath);
        else
            sub_00000001403B8B90("Failed to open file \"%s\"", szPath);
    }
    else if (sub_0000000140B4D3A0(szPath))
    {
        bool bOpened = (long long)ShellExecuteA(nullptr, "open", szPath, szPath, nullptr, 1) > 32;
        if (bOpened)
            sub_00000001403B8B90("Opening directory \"%s\"", szPath);
        else
            sub_00000001403B8B90("Failed to open directory \"%s\"", szPath);
    }
    else
        sub_00000001403B8B90("Could not find \"%s\"", szPath);
}
