// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B3240;
struct Object_1435B3240
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

void sub_00000001435B3D20(void*, void*);   // 0x00000001435B3D20

// 0x00000001435B3240
void sub_00000001435B3240(Object_1435B3240* pArg1)
{
    if (pArg1->p20)
        sub_00000001435B3D20(pArg1->p00, pArg1->p20);
}
