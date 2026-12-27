// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705E90;
struct Object_143705E90_1;
struct Object_143705E90_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_143705E90
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x8];
};

extern "C" __declspec(dllimport) int GlobalMemoryStatusEx(void*);

// 0x0000000143705E90
int sub_0000000143705E90(Object_143705E90_1* memStatus)
{
    Object_143705E90 osMemStatus;
    osMemStatus.n00 = 64;
    if (!GlobalMemoryStatusEx(&osMemStatus))
        return 0;
    memStatus->p00 = osMemStatus.p08;
    memStatus->p08 = osMemStatus.p10;
    memStatus->p20 = osMemStatus.p28;
    memStatus->p28 = osMemStatus.p30;
    memStatus->p10 = osMemStatus.p18;
    memStatus->p18 = osMemStatus.p20;
    return 1;
}
