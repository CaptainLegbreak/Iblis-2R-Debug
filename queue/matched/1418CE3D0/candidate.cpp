// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CE3D0;
struct Object_1418CE3D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x00000001418CE3D0
void sub_00000001418CE3D0(Object_1418CE3D0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    sub_00000001437D56D0(pLocal1);
}
