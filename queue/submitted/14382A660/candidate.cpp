// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);

// 0x000000014382A660
void* sub_000000014382A660(void** pArg1)
{
    void* pLocal1 = GetProcAddress(*pArg1, (void*)"SteamAPI_ReleaseCurrentThreadMemory");
    return pLocal1;
}
