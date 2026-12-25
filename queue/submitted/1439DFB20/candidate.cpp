// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0E8EE0[];   // 0x000000014B0E8EE0
extern "C" __declspec(dllimport) void GetModuleFileNameA(int, void*, int);

// 0x00000001439DFB20
void* sub_00000001439DFB20()
{
    char* pLocal1 = (char*)"unknown";
    GetModuleFileNameA(0, g_000000014B0E8EE0, 260);
    char* pLocal2 = g_000000014B0E8EE0;
    while (*pLocal2)
    {
        ++pLocal2;
    }
    while (pLocal2 > g_000000014B0E8EE0 && *pLocal2 != 92 && *pLocal2 != 47)
    {
        --pLocal2;
    }
    if (pLocal2 > g_000000014B0E8EE0)
        ++pLocal2;
    pLocal1 = pLocal2;
    return pLocal1;
}
