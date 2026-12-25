// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143CC3B90;
struct Object_143CC3B90
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_000000014162D230(void*);   // 0x000000014162D230

// 0x0000000143CC3B90
void* sub_0000000143CC3B90(Object_143CC3B90* pArg1, LootFilterString* pArg2)
{
    LootFilterString* pLocal1 = (LootFilterString*)sub_000000014162D230(&pArg1->n40);
    return sub_0000000140362050(pLocal1, (LootFilterString const*)pArg2);
}
