// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A21E40;
struct Object_141A21E40
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A21E40
void sub_0000000141A21E40(Object_141A21E40* pArg1)
{
    void* pLocal1 = pArg1->p38;
    sub_00000001437D56D0(pLocal1);
    pArg1->p38 = nullptr;
    void* pLocal2 = pArg1->p40;
    sub_00000001437D56D0(pLocal2);
    pArg1->p40 = nullptr;
    void* pLocal3 = pArg1->p48;
    sub_00000001437D56D0(pLocal3);
    pArg1->p48 = nullptr;
}
