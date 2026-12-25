// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F2F90;
struct Object_1436F2F90
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};

// 0x00000001436F2F90
bool sub_00000001436F2F90(Object_1436F2F90* pArg1)
{
    return pArg1->n14 == 23 || pArg1->n14 == 29 || pArg1->n14 == 47 || pArg1->n14 == 59 || pArg1->n14 == 71 || pArg1->n14 == 119;
}
