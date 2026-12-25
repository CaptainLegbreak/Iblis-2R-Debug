// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453E4DA0;
struct Object_1453E4DA0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void* sub_00000001453E31D0();   // 0x00000001453E31D0

// 0x00000001453E4DA0
void sub_00000001453E4DA0(Object_1453E4DA0* pArg1)
{
    pArg1->p58 = sub_00000001453E31D0();
}
