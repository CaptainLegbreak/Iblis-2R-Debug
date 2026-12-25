// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140365150;
struct Object_140365150
{
    char _unk0x00[0x28];
    LootFilterString* p28;                  // 0x28
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void sub_0000000140365150(Object_140365150*);   // 0x0000000140365150
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140365250
void* sub_0000000140365250(Object_140365150* pArg1, LootFilterString* pArg2)
{
    sub_0000000140365150(pArg1);
    if ((void*)pArg1->p28 == (void*)sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p28 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p28;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
