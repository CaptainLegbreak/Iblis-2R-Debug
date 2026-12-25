// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A26F0)(void*);
struct Object_1436A26F0;
struct Object_1436A26F0_1;
struct Object_1436A26F0_1
{
    char _unk0x00[0x18];
    Object_1436A26F0* p18;                  // 0x18
};
struct Object_1436A26F0
{
    char _unk0x00[0x7C0];
    void* p7C0;                             // 0x7C0
};

extern Fn_1436A26F0 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436A26F0
void sub_00000001436A26F0(Object_1436A26F0_1* pArg1)
{
    Object_1436A26F0* pLocal1 = pArg1->p18;
    void* pLocal2 = pLocal1->p7C0;
    if (pLocal2)
    {
        gpfn_00000001418A86E8(pLocal2);
        pLocal1->p7C0 = nullptr;
    }
}
