// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A16B70;
struct Object_141A16B70
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A16B70
void sub_0000000141A16B70(Object_141A16B70* pArg1)
{
    void* pLocal1 = pArg1->p20;
    sub_00000001437D56D0(pLocal1);
}
