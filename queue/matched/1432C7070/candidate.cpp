// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct MajorMemBlock;
struct LibAlloc;
struct Object_1432C7070_2;
struct Object_1432C7070_2
{
    char _unk0x00[0x40];
};
struct LibAlloc
{
    char _unk0x00[0xA8];
    Object_1432C7070_2* m_metaDataInUse;    // 0xA8
};
struct MajorMemBlock
{
    char _unk0x00[0x10];
    MajorMemBlock* next;                    // 0x10
};

// 0x00000001432C7070
void sub_00000001432C7070(LibAlloc* pArg1, MajorMemBlock* block, MajorMemBlock** pArg3, MajorMemBlock** pArg4)
{
    block->next = nullptr;
    if (*pArg4)
        (*pArg4)->next = block;
    *pArg4 = block;
    if (!*pArg3)
        *pArg3 = block;
    --pArg1->m_metaDataInUse;
}
