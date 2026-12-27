// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143706030;
struct Object_143706030
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x10];
};

int sub_0000000143A44FF5(void*, void*, int);   // 0x0000000143A44FF5
extern "C" __declspec(dllimport) void* GetCurrentProcess();

// 0x0000000143706030
void* sub_0000000143706030()
{
    Object_143706030 tLocal1;
    if (!sub_0000000143A44FF5(GetCurrentProcess(), &tLocal1, 72))
        return nullptr;
    return tLocal1.p38;
}
