// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140365190;
struct Object_140365190
{
    char _unk0x00[0x20];
    LootFilterString* p20;                  // 0x20
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void sub_0000000140365190(Object_140365190*);   // 0x0000000140365190
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001403653B0
void* sub_00000001403653B0(Object_140365190* pArg1, LootFilterString* pArg2)
{
    sub_0000000140365190(pArg1);
    if ((void*)pArg1->p20 == (void*)sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p20 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p20;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
