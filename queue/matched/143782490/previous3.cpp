// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143782490;
struct Object_143782490
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x49C];
    void* p4D0;                             // 0x4D0
    bool b4D8;                              // 0x4D8
};

extern "C" __declspec(dllimport) int GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void* OpenThread(int, int, int);
extern "C" __declspec(dllimport) int SuspendThread(void*);

// 0x0000000143782490
bool _bcCaptureThreadContext(Object_143782490* context, void* threadId)
{
    int access = 74;
    context->p4D0 = OpenThread(74, 0, (int)threadId);
    context->b4D8 = context->p4D0 && SuspendThread(context->p4D0) != -1;
    context->n30 = 0x100003;
    return context->b4D8 && GetThreadContext(context->p4D0, context);
}
