// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_144E3B380;
struct Object_144E3B380
{
    char _unk0x00[0xB8];
    LootFilterString* pB8;                  // 0xB8
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144E3B090(void*);   // 0x0000000144E3B090

// 0x0000000144E3B380
void* sub_0000000144E3B380(Object_144E3B380* pArg1, LootFilterString* pArg2)
{
    sub_0000000144E3B090(pArg1);
    if ((void*)pArg1->pB8 == (void*)sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->pB8 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->pB8;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
