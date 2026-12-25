// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_144EAB570;
struct Object_144EAB570
{
    char _unk0x00[0x80];
    LootFilterString* p80;                  // 0x80
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144EAB170(void*);   // 0x0000000144EAB170
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144EAB570
void* sub_0000000144EAB570(Object_144EAB570* pArg1, LootFilterString* pArg2)
{
    sub_0000000144EAB170(pArg1);
    if ((void*)pArg1->p80 == (void*)sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p80 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p80;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
