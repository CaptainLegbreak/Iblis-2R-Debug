// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A19170;
struct Object_141A19170
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    char _unk0x30[0x18];
    unsigned char n48;                      // 0x48
};

void sub_0000000141A34C70(void*);   // 0x0000000141A34C70
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A19170
void sub_0000000141A19170(Object_141A19170* pArg1)
{
    void* pLocal1 = pArg1->p08;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->p18;
    sub_00000001437D56D0(pLocal2);
    void* pLocal3 = pArg1->p28;
    sub_00000001437D56D0(pLocal3);
    sub_0000000141A34C70(&pArg1->n48);
}
