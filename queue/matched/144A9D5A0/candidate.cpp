// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A9D5A0;
struct Object_144A9D5A0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000144A9D5A0
void sub_0000000144A9D5A0(Object_144A9D5A0* pArg1)
{
    void* pLocal1 = pArg1->p18;
    operator delete(pLocal1, 1);
}
