// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453E6860;
struct Object_1453E6860
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void* sub_00000001453E3D30();   // 0x00000001453E3D30

// 0x00000001453E6860
void sub_00000001453E6860(Object_1453E6860* pArg1)
{
    pArg1->p40 = sub_00000001453E3D30();
}
