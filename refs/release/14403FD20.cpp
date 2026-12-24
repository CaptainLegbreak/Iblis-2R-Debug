// Starting point from Iblis-2R, Release 0x140CD66F0 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_0000000140B57020(const char* szCategory, int nLevel, const char* szFunction, int nLine, const char* szFormat, ...);

typedef bool (*FileCallback_140CD66F0)(void** ppFile);

struct sub_0000000140CD3FC0_Hooks
{
    char pad[0x20];
    bool bEnabled;                          // 0x20
    char pad2[0xAF];
    void (*pfnNotify)(sub_0000000140CD3FC0_Hooks* pHooks);   // 0xD0
    char pad3[0x28];
    FileCallback_140CD66F0 pfnFirst100;        // 0x100
    char pad4[0x28];
    FileCallback_140CD66F0 pfnSecond130;       // 0x130
};

extern sub_0000000140CD3FC0_Hooks* g_0000000141E759B8;

// Calls the sound system's file callback at +0x100 (or +0x130 when pSelect is null) with the file. Returns 0 on
// success, 0x13 when the callback fails, 0x13 when the system or the callback is missing.
// 0x000000014403FD20
int sub_000000014403FD20(void* pFile, void* pSelect)
{
    sub_0000000140CD3FC0_Hooks* pSystem = g_0000000141E759B8;
    if (!pSystem)
    {
        sub_0000000140B57020("SoundEngine", 4, "<>", 0, "%s %s", "INTERNAL", "System not initialized");
        return 0x13;
    }
    FileCallback_140CD66F0 pfnCallback = pSelect ? pSystem->pfnFirst100 : pSystem->pfnSecond130;
    if (!pfnCallback)
    {
        sub_0000000140B57020("SoundEngine", 4, "<>", 0, "%s %s", "INTERNAL", "Filesystem Callbacks are not all set");
        return 0x13;
    }
    return pfnCallback(&pFile) ? 0 : 0x13;
}
