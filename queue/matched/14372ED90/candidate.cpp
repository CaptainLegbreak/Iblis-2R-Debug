// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14372ED90)(void*, int, int, int);
typedef int (*Fn_14372ED90_1)(void*, int, int);

extern void* g_000000014B0865E8;   // 0x000000014B0865E8
extern Fn_14372ED90 g_000000014B0865F8;   // 0x000000014B0865F8
extern Fn_14372ED90_1 g_000000014B086608;   // 0x000000014B086608
int sub_00000001415A5A80(int);   // 0x00000001415A5A80
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryExW(void*, int, int);

// 0x000000014372ED90
int sub_000000014372ED90(void* pArg1, int nArg2, int nArg3)
{
    if (!g_000000014B0865E8)
    {
        g_000000014B0865E8 = LoadLibraryExW((void*)L"xaudio2_9.dll", 0, 0x800);
        if (!g_000000014B0865E8)
            return sub_00000001415A5A80(GetLastError());
        g_000000014B0865F8 = (Fn_14372ED90)GetProcAddress(g_000000014B0865E8, (void*)"XAudio2CreateWithVersionInfo");
        if (!g_000000014B0865F8)
        {
            g_000000014B086608 = (Fn_14372ED90_1)GetProcAddress(g_000000014B0865E8, (void*)"XAudio2Create");
            if (!g_000000014B086608)
                return sub_00000001415A5A80(GetLastError());
        }
    }
    if (g_000000014B0865F8)
        return g_000000014B0865F8(pArg1, nArg2, nArg3, 0xA000008);
    return g_000000014B086608(pArg1, nArg2, nArg3);
}
