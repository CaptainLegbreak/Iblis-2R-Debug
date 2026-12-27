// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _bcThreadWalkContext;
struct _bcThreadWalkContext
{
    char _unk0x00[0x4D0];
    void* handle;                           // 0x4D0
    unsigned char suspended;                // 0x4D8
};

extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void ResumeThread(void*);

// 0x00000001437822F0
void sub_00000001437822F0(_bcThreadWalkContext* pArg1)
{
    if (pArg1->suspended)
        ResumeThread(pArg1->handle);
    if (pArg1->handle)
        CloseHandle(pArg1->handle);
}
