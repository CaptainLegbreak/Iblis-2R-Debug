// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C7110;
struct Object_1432C7110_1;
struct Object_1432C7110_2;
struct Object_1432C7110_2
{
    char _unk0x00[0x48];
};
struct Object_1432C7110_1
{
    char _unk0x00[0xA8];
    Object_1432C7110_2* pA8;                // 0xA8
};
struct Object_1432C7110
{
    char _unk0x00[0x20];
    Object_1432C7110* p20;                  // 0x20
};

// 0x00000001432C7110
void sub_00000001432C7110(Object_1432C7110_1* pArg1, Object_1432C7110* block, Object_1432C7110** pArg3, Object_1432C7110** pArg4)
{
    block->p20 = nullptr;
    if (*pArg4)
        (*pArg4)->p20 = block;
    *pArg4 = block;
    if (!*pArg3)
        *pArg3 = block;
    --pArg1->pA8;
}
