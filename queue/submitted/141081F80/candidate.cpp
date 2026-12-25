// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141081F80;
struct Object_141081F80
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern unsigned char g_0000000145DFB6DB;   // 0x0000000145DFB6DB
void* sub_0000000141081F20(void*, unsigned char, void*);   // 0x0000000141081F20
void sub_00000001410887F0(int, void*, void*);   // 0x00000001410887F0
void* sub_000000014108BD30(void*);   // 0x000000014108BD30
void* sub_000000014109CA40();   // 0x000000014109CA40

// 0x0000000141081F80
void* sub_0000000141081F80(Object_141081F80* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_141081F80* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014108BD30(pArg3);
    unsigned char nLocal3 = g_0000000145DFB6DB;
    sub_0000000141081F20(pLocal1, nLocal3, pLocal2);
    pArg1->p18 = (void*)sub_00000001410887F0;
    pArg1->p20 = sub_000000014109CA40();
    return pArg1;
}
