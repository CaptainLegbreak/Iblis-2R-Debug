// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000148406DB0[];   // 0x0000000148406DB0
extern char g_0000000149A40BA0[];   // 0x0000000149A40BA0
bool sub_0000000143704580(void*, int);   // 0x0000000143704580
// iblis: differs this caller does not show the class behind the pointer
void PathJoin(char*, unsigned long long, char const*, char const*);   // 0x000000014378E7B0
int sub_0000000143A448ED(void*, int, int, void*);   // 0x0000000143A448ED
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" __declspec(dllimport) void CoTaskMemFree(void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001419A9880
bool sub_00000001419A9880(void* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return false;
    (void)(pArg1 || (_wassert((wchar_t const*)L"szPath != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileManager.cpp", 125), 0));
    void* pLocal1;
    if (!sub_0000000143A448ED(g_0000000148406DB0, 0x8000, 0, &pLocal1))
    {
        int nLocal2 = 0;
        int nLocal3 = WideCharToMultiByte(0xFDE9, 0, pLocal1, -1, pArg1, nArg2, nullptr, &nLocal2);
        CoTaskMemFree(pLocal1);
        if (nLocal3 != 0 && nLocal2 == 0)
        {
            PathJoin((char*)pArg1, (unsigned long long)(unsigned int)nArg2, (char const*)pArg1, (char const*)g_0000000149A40BA0);
            return true;
        }
    }
    if (!sub_0000000143704580(pArg1, nArg2))
        return false;
    PathJoin((char*)pArg1, (unsigned long long)(unsigned int)nArg2, (char const*)pArg1, (char const*)g_0000000149A40BA0);
    PathJoin((char*)pArg1, (unsigned long long)(unsigned int)nArg2, (char const*)pArg1, (char const*)"Save");
    return true;
}
