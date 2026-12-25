// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void sub_0000000144AA1270(void*, void*);   // 0x0000000144AA1270
void* sub_0000000144AA4640(void*);   // 0x0000000144AA4640
void* sub_0000000144AA4760(void*);   // 0x0000000144AA4760
// iblis: differs the result is used here

// 0x0000000144AA1210
void sub_0000000144AA1210(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144AA4640(pArg1);
    sub_0000000140362050((LootFilterString*)pLocal1, (LootFilterString const*)pArg2);
    void* pLocal2 = sub_0000000144AA4760(pArg1);
    sub_0000000144AA1270(pLocal2, pArg3);
}
