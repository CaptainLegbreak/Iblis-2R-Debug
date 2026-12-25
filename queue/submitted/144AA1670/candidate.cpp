// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_0000000143D189F0(void*);   // 0x0000000143D189F0
void* sub_0000000143D19440(void*);   // 0x0000000143D19440
void* sub_0000000143D19530(void*, void*);   // 0x0000000143D19530
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144AA46D0(void*);   // 0x0000000144AA46D0

// 0x0000000144AA1670
void* sub_0000000144AA1670(void* pArg1, LootFilterString* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143D189F0(pArg1);
    LootFilterString* pLocal2 = (LootFilterString*)sub_0000000144AA46D0(pLocal1);
    sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
    void* pLocal3 = sub_0000000143D19440(pLocal1);
    return sub_0000000143D19530(pLocal3, pArg3);
}
