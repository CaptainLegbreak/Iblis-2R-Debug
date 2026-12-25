// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143663FF0;
struct Object_143663FF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern "C" __declspec(dllimport) void CloseHandle(void*);

// 0x0000000143663FF0
void sub_0000000143663FF0(Object_143663FF0*** pArg1)
{
    CloseHandle((**pArg1)->p10);
    (**pArg1)->p10 = (void*)-1;
}
