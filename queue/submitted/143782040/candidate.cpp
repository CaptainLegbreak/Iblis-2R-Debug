// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143782040;
struct Object_143782040_1;
struct Object_143782040_2;
struct Object_143782040_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143782040_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x64];
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    char _unk0xA8[0x50];
    void* pF8;                              // 0xF8
    char _unk0x100[0x3D0];
};
struct Object_143782040
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_0000000143730870(void*);   // 0x0000000143730870
void* sub_0000000143782120(void*);   // 0x0000000143782120
void* sub_0000000143782820();   // 0x0000000143782820
extern "C" __declspec(dllimport) void RtlCaptureContext(void*);

// 0x0000000143782040
void* sub_0000000143782040(Object_143782040* pArg1)
{
    Object_143782040 tLocal1;
    sub_0000000143730870(&tLocal1);
    Object_143782040_1 tLocal2;
    tLocal2.n30 = 0x100003;
    RtlCaptureContext(&tLocal2);
    tLocal1.p00 = tLocal2.pF8;
    tLocal1.p10 = tLocal2.p98;
    tLocal1.p08 = tLocal2.pA0;
    tLocal1.p18 = ((Object_143782040_2*)sub_0000000143782820())->p08;
    tLocal1.p20 = nullptr;
    sub_0000000143782120(&tLocal1);
    sub_0000000143782120(&tLocal1);
    *pArg1 = tLocal1;
    return pArg1;
}
