// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143620850;
struct Object_143620850
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern "C" __declspec(dllimport) void LocalFree(void*);

// 0x0000000143620850
void sub_0000000143620850(Object_143620850** pArg1)
{
    LocalFree((*pArg1)->p08);
}
