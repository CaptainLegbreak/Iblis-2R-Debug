// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0AFE0;
struct Object_144B0AFE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern "C" __declspec(dllimport) void GlobalFree(void*);

// 0x0000000144B0AFE0
void sub_0000000144B0AFE0(Object_144B0AFE0* pArg1)
{
    if (pArg1->p10)
        GlobalFree(pArg1->p10);
    if (pArg1->p18)
        GlobalFree(pArg1->p18);
    if (pArg1->p08)
        GlobalFree(pArg1->p08);
}
