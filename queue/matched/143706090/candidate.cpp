// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143706090)();

extern Fn_143706090 g_000000014B085FB0;   // 0x000000014B085FB0
void* sub_0000000143705560(void*);   // 0x0000000143705560
void* sub_00000001437078D0();   // 0x00000001437078D0
extern "C" __declspec(dllimport) void* GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);

// 0x0000000143706090
void* sub_0000000143706090()
{
    if (!g_000000014B085FB0)
    {
        void* kernelModule = GetModuleHandleW((void*)L"Kernel32.dll");
        if (kernelModule)
            g_000000014B085FB0 = (Fn_143706090)GetProcAddress(kernelModule, (void*)"GetTickCount64");
        if (!g_000000014B085FB0)
            g_000000014B085FB0 = (Fn_143706090)(void*)sub_00000001437078D0;
    }
    long long millisecondsSinceBoot = (long long)g_000000014B085FB0();
    long long currentTimeSecs;
    sub_0000000143705560(&currentTimeSecs);
    return (void*)((unsigned long long)(currentTimeSecs * 1000 - millisecondsSinceBoot) / 1000);
}
