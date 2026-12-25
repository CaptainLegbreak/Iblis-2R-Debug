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
        void* pLocal1 = GetModuleHandleW((void*)L"Kernel32.dll");
        if (pLocal1)
            g_000000014B085FB0 = (Fn_143706090)GetProcAddress(pLocal1, (void*)"GetTickCount64");
        if (!g_000000014B085FB0)
            g_000000014B085FB0 = (Fn_143706090)(void*)sub_00000001437078D0;
    }
    long long nLocal2 = (long long)g_000000014B085FB0();
    long long nLocal3;
    sub_0000000143705560(&nLocal3);
    return (void*)((unsigned long long)(nLocal3 * 1000 - nLocal2) / 1000);
}
