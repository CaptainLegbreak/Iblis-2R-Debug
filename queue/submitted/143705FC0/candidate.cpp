// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _PROCESS_MEMORY_COUNTERS;
struct _PROCESS_MEMORY_COUNTERS
{
    char _unk0x00[0x10];
    void* WorkingSetSize;                   // 0x10
    char _unk0x18[0x38];
};

int sub_0000000143A44FF5(void*, void*, int);   // 0x0000000143A44FF5
extern "C" __declspec(dllimport) void* GetCurrentProcess();

// 0x0000000143705FC0
void* sub_0000000143705FC0()
{
    void* mem = nullptr;
    _PROCESS_MEMORY_COUNTERS pmc;
    if (sub_0000000143A44FF5(GetCurrentProcess(), &pmc, 72))
        mem = pmc.WorkingSetSize;
    return mem;
}
