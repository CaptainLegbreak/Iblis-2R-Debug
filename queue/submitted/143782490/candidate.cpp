// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _bcThreadWalkContext;
struct _bcThreadWalkContext
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x49C];
    void* handle;                           // 0x4D0
    bool suspended;                         // 0x4D8
};

extern "C" __declspec(dllimport) int GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void* OpenThread(int, int, int);
extern "C" __declspec(dllimport) int SuspendThread(void*);

// 0x0000000143782490
bool _bcCaptureThreadContext(_bcThreadWalkContext* context, void* threadId)
{
    int access = 74;
    context->handle = OpenThread(74, 0, (int)threadId);
    context->suspended = context->handle && SuspendThread(context->handle) != -1;
    context->n30 = 0x100003;
    return context->suspended && GetThreadContext(context->handle, context);
}
