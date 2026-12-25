// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408893E0;
struct Object_1408893E0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

// 0x00000001408893E0
bool sub_00000001408893E0(Object_1408893E0* pArg1)
{
    return pArg1->p20 >= (void*)16;
}
