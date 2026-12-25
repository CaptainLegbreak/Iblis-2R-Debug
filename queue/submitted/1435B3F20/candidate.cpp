// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B3F20;
struct Object_1435B3F20
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
};

void sub_00000001435B3D20(void*, void*);   // 0x00000001435B3D20

// 0x00000001435B3F20
void sub_00000001435B3F20(Object_1435B3F20* pArg1)
{
    if (pArg1->p30)
        sub_00000001435B3D20(pArg1->p00, pArg1->p30);
}
