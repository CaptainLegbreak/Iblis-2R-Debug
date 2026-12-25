// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_144E3AC90;
struct Object_144E3AC90
{
    char _unk0x00[0xB0];
    LootFilterString* pB0;                  // 0xB0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144E3AE90(void*);   // 0x0000000144E3AE90

// 0x0000000144E3AC90
void* sub_0000000144E3AC90(Object_144E3AC90* pArg1, LootFilterString* pArg2)
{
    sub_0000000144E3AE90(pArg1);
    if ((void*)pArg1->pB0 == (void*)sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->pB0 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->pB0;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
