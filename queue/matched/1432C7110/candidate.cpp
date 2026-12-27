// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct MinorMemBlock;
struct Object_1432C7110_1;
struct Object_1432C7110_2;
struct Object_1432C7110_2
{
    char _unk0x00[0x48];
};
struct Object_1432C7110_1
{
    char _unk0x00[0xA8];
    Object_1432C7110_2* m_metaDataInUse;    // 0xA8
};
struct MinorMemBlock
{
    char _unk0x00[0x20];
    MinorMemBlock* next;                    // 0x20
};

// 0x00000001432C7110
void sub_00000001432C7110(Object_1432C7110_1* pArg1, MinorMemBlock* block, MinorMemBlock** pArg3, MinorMemBlock** pArg4)
{
    block->next = nullptr;
    if (*pArg4)
        (*pArg4)->next = block;
    *pArg4 = block;
    if (!*pArg3)
        *pArg3 = block;
    --pArg1->m_metaDataInUse;
}
