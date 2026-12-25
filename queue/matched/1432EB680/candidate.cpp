// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432EB680;
struct Object_1432EB680
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

extern "C" __declspec(dllimport) void FreeLibrary(void*);

// 0x00000001432EB680
void sub_00000001432EB680(Object_1432EB680* pArg1)
{
    if (pArg1->p70)
        FreeLibrary(pArg1->p70);
}
