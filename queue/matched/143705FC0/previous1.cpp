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
    void* pLocal1 = nullptr;
    Object_143705FC0 tLocal2;
    if (sub_0000000143A44FF5(GetCurrentProcess(), &tLocal2, 72))
        pLocal1 = tLocal2.p10;
    return pLocal1;
}
