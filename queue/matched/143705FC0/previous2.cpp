// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705FC0;
struct Object_143705FC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x38];
};

int sub_0000000143A44FF5(void*, void*, int);   // 0x0000000143A44FF5
extern "C" __declspec(dllimport) void* GetCurrentProcess();

// 0x0000000143705FC0
void* sub_0000000143705FC0()
{
    void* mem = nullptr;
    Object_143705FC0 pmc;
    if (sub_0000000143A44FF5(GetCurrentProcess(), &pmc, 72))
        mem = pmc.p10;
    return mem;
}
