// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143BFF5F0;
struct Object_143BFF5F0
{
    char _unk0x00[0x38];
    LootFilterString* p38;                  // 0x38
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143BFF950(void*);   // 0x0000000143BFF950

// 0x0000000143BFF5F0
void* sub_0000000143BFF5F0(Object_143BFF5F0* pArg1, LootFilterString* pArg2)
{
    sub_0000000143BFF950(pArg1);
    if ((void*)pArg1->p38 == (void*)sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p38 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p38;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
