// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C7070;
struct Object_1432C7070_1;
struct Object_1432C7070_2;
struct Object_1432C7070_2
{
    char _unk0x00[0x40];
};
struct Object_1432C7070_1
{
    char _unk0x00[0xA8];
    Object_1432C7070_2* pA8;                // 0xA8
};
struct Object_1432C7070
{
    char _unk0x00[0x10];
    Object_1432C7070* p10;                  // 0x10
};

// 0x00000001432C7070
void sub_00000001432C7070(Object_1432C7070_1* pArg1, Object_1432C7070* block, Object_1432C7070** pArg3, Object_1432C7070** pArg4)
{
    block->p10 = nullptr;
    if (*pArg4)
        (*pArg4)->p10 = block;
    *pArg4 = block;
    if (!*pArg3)
        *pArg3 = block;
    --pArg1->pA8;
}
