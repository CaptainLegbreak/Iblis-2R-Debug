// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143792A10;
struct Object_143792A10_1;
struct Object_143792A10_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143792A10
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    void* p38;                              // 0x38
    char _unk0x40[0x10];
};

void sub_0000000143A44FF5(void*, void*, int);   // 0x0000000143A44FF5
extern "C" __declspec(dllimport) void* GetCurrentProcess();

// 0x0000000143792A10
void* sub_0000000143792A10(Object_143792A10_1* pArg1)
{
    Object_143792A10 tLocal1;
    sub_0000000143A44FF5(GetCurrentProcess(), &tLocal1, 72);
    Object_143792A10_1 tLocal2;
    tLocal2.p00 = tLocal1.p10;
    tLocal2.p08 = tLocal1.p38;
    *pArg1 = tLocal2;
    return pArg1;
}
