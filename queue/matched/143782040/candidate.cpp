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
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143782820();   // 0x0000000143782820
extern "C" __declspec(dllimport) void RtlCaptureContext(void*);

// 0x0000000143782040
void* sub_0000000143782040(Object_143782040* pArg1)
{
    Object_143782040 f;
    sub_0000000143730870(&f);
    Object_143782040_1 context;
    context.n30 = 0x100003;
    RtlCaptureContext(&context);
    f.p00 = context.pF8;
    f.p10 = context.p98;
    f.p08 = context.pA0;
    f.p18 = ((Object_143782040_2*)sub_0000000143782820())->p08;
    f.p20 = nullptr;
    sub_0000000143782120(&f);
    sub_0000000143782120(&f);
    *pArg1 = f;
    return pArg1;
}
