// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2150;
struct Object_1442C2150
{
    char _unk0x00[0x8];
    char ac08[1];                           // 0x08
};

// 0x00000001442C2150
int sub_00000001442C2150(Object_1442C2150* pArg1)
{
    return pArg1->ac08[0] > 0 ? 1 : 0;
}
