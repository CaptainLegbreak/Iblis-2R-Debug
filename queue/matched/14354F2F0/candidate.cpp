// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14354F2F0)(void*, void*, void*);
struct Object_14354F2F0;
struct Object_14354F2F0
{
    char _unk0x00[0x8];
    Fn_14354F2F0 p08;                       // 0x08
    void* p10;                              // 0x10
};

// 0x000000014354F2F0
void sub_000000014354F2F0(Object_14354F2F0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p08(pArg1->p10, pArg2, pArg3);
}
