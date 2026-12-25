// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_14515C000;
struct Object_14515C000
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_000000014162D230(void*);   // 0x000000014162D230

// 0x000000014515C000
void* sub_000000014515C000(Object_14515C000* pArg1, LootFilterString* pArg2)
{
    LootFilterString* pLocal1 = (LootFilterString*)sub_000000014162D230(&pArg1->n50);
    return sub_0000000140362050(pLocal1, (LootFilterString const*)pArg2);
}
