// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144F6E1B0)(void*);
struct Object_144F6E1B0;
struct Object_144F6E1B0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

extern Fn_144F6E1B0 g_0000000149CE80E0;   // 0x0000000149CE80E0
extern "C" __declspec(dllimport) void VirtualFree(void*, int, int);

// 0x0000000144F6E1B0
void sub_0000000144F6E1B0(Object_144F6E1B0* pArg1, void* pArg2)
{
    VirtualFree(pArg1->p18, 0, 0x8000);
    g_0000000149CE80E0(pArg1);
}
