// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct bcStackFrame;
struct _CONTEXT;
struct Object_143782040_2;
struct Object_143782040_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct _CONTEXT
{
    char _unk0x00[0x30];
    int ContextFlags;                       // 0x30
    char _unk0x34[0x64];
    void* Rsp;                              // 0x98
    void* Rbp;                              // 0xA0
    char _unk0xA8[0x50];
    void* Rip;                              // 0xF8
    char _unk0x100[0x3D0];
};
struct bcStackFrame
{
    void* instruction;                      // 0x00
    void* frame;                            // 0x08
    void* stack;                            // 0x10
    void* limit;                            // 0x18
    void* link;                             // 0x20
};

void* sub_0000000143730870(void*);   // 0x0000000143730870
void* bcWalkStack(void*);   // 0x0000000143782120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143782820();   // 0x0000000143782820
extern "C" __declspec(dllimport) void RtlCaptureContext(void*);

// 0x0000000143782040
void* sub_0000000143782040(bcStackFrame* pArg1)
{
    bcStackFrame f;
    sub_0000000143730870(&f);
    _CONTEXT context;
    context.ContextFlags = 0x100003;
    RtlCaptureContext(&context);
    f.instruction = context.Rip;
    f.stack = context.Rsp;
    f.frame = context.Rbp;
    f.limit = ((Object_143782040_2*)sub_0000000143782820())->p08;
    f.link = nullptr;
    bcWalkStack(&f);
    bcWalkStack(&f);
    *pArg1 = f;
    return pArg1;
}
