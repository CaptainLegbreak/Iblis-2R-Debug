// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2LootFilterRuleStrc;

void sub_000000014048B9C0(D2LootFilterRuleStrc*, D2LootFilterRuleStrc*, long long, void*);   // 0x000000014048B9C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014048C850
void sub_000000014048C850(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014048B9C0((D2LootFilterRuleStrc*)pArg1, (D2LootFilterRuleStrc*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) >> 3, pArg3);
}
