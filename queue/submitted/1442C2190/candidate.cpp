// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2190;
struct Object_1442C2190
{
    char _unk0x00[0x8];
    char ac08[1];                           // 0x08
};

// 0x00000001442C2190
int sub_00000001442C2190(Object_1442C2190* pArg1)
{
    return pArg1->ac08[1] > 0 ? 1 : 0;
}
