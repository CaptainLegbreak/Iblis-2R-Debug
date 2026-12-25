// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453544D0;
struct Object_1453544D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};

extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void UnmapViewOfFile(void*);

// 0x00000001453544D0
void sub_00000001453544D0(Object_1453544D0* pArg1)
{
    if (pArg1 && pArg1->p28)
    {
        UnmapViewOfFile(pArg1->p08);
        CloseHandle(pArg1->p28);
        pArg1->p08 = nullptr;
        pArg1->p28 = nullptr;
    }
}
