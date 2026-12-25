// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143C19930;
struct Object_143C19930
{
    char _unk0x00[0x30];
    LootFilterString* p30;                  // 0x30
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143C196C0(void*);   // 0x0000000143C196C0

// 0x0000000143C19930
void* sub_0000000143C19930(Object_143C19930* pArg1, LootFilterString* pArg2)
{
    sub_0000000143C196C0(pArg1);
    if ((void*)pArg1->p30 == (void*)sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p30 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p30;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
