// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct HINSTANCE__;

extern unsigned char g_000000014B0CB82C;   // 0x000000014B0CB82C
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858

// 0x00000001438252C0
void sub_00000001438252C0()
{
    if (!g_000000014B0CB82C)
    {
        return;
    }
    if (!ghDbgHelp)
    {
        return;
    }
    FreeLibrary(ghDbgHelp);
    ghDbgHelp = 0;
}
