// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143793880;
struct Object_143793880
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001437938C0(void*);   // 0x00000001437938C0
extern "C" __declspec(dllimport) void TerminateProcess(void*, int);

// 0x0000000143793880
void sub_0000000143793880(Object_143793880* pArg1)
{
    TerminateProcess(pArg1->p08, 255);
    sub_00000001437938C0(pArg1);
}
