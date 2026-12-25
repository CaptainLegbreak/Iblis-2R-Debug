// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143CDC4D0;
struct Object_143CDC4D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_000000014162D230(void*);   // 0x000000014162D230

// 0x0000000143CDC4D0
void* sub_0000000143CDC4D0(Object_143CDC4D0* pArg1, LootFilterString* pArg2)
{
    LootFilterString* pLocal1 = (LootFilterString*)sub_000000014162D230(&pArg1->n20);
    return sub_0000000140362050(pLocal1, (LootFilterString const*)pArg2);
}
