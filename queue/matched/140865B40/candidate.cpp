// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTable;
struct Object_140865B40;
struct Object_140865B40
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
    char _unk0x88[0x48];
    unsigned char nD0;                      // 0xD0
};

bool sub_0000000140868710(void*);   // 0x0000000140868710
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0

// 0x0000000140865B40
void* sub_0000000140865B40(Object_140865B40* pArg1)
{
    if (pArg1->p80 && sub_0000000140868710((void*)DATATBLS_GetItemsTable(pArg1->nD0)))
        return nullptr;
    return pArg1->p80;
}
