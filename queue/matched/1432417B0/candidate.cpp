// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432417B0;
struct Object_1432417B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x00000001432417B0
bool sub_00000001432417B0(Object_1432417B0* pArg1)
{
    return pArg1->p18 >= pArg1->p10 ? true : false;
}
