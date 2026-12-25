// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453DD210;
struct Object_1453DD210
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void* sub_00000001453DBE90();   // 0x00000001453DBE90

// 0x00000001453DD210
void sub_00000001453DD210(Object_1453DD210* pArg1)
{
    pArg1->p38 = sub_00000001453DBE90();
    pArg1->p40 = sub_00000001453DBE90();
    pArg1->p48 = sub_00000001453DBE90();
}
