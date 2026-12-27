// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437078F0(void*);   // 0x00000001437078F0
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) int GetProcessTimes(void*, void*, void*, void*, void*);

// 0x0000000143706130
int sub_0000000143706130()
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    if (!GetProcessTimes(GetCurrentProcess(), &pLocal4, &pLocal1, &pLocal2, &pLocal3))
        return 0;
    return sub_00000001437078F0(&pLocal4);
}
