// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FFE4B0;
struct Object_144FFE4B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern char g_00000001493820D8[];   // 0x00000001493820D8
void sub_00000001454DC5B0(void*, void*);   // 0x00000001454DC5B0

// 0x0000000144FFE4B0
void* sub_0000000144FFE4B0(Object_144FFE4B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001454DC5B0(pArg1, pArg2);
    pArg1->p00 = g_00000001493820D8;
    pArg1->p18 = nullptr;
    pArg1->p20 = pArg3;
    return pArg1;
}
