// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432343C0)(void*, void*);
struct Object_1432343C0;
struct Object_1432343C0_1;
struct Object_1432343C0_1
{
    char _unk0x00[0x2E0];
    Object_1432343C0* p2E0;                 // 0x2E0
};
struct Object_1432343C0
{
    char _unk0x00[0x20];
    Fn_1432343C0 p20;                       // 0x20
};

// 0x00000001432343C0
void sub_00000001432343C0(Object_1432343C0_1* pArg1, void* pArg2)
{
    Object_1432343C0* pLocal1 = pArg1->p2E0;
    pLocal1->p20(pArg1, pArg2);
}
