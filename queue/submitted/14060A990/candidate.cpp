// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct Object_14060A990;
struct Object_14060A990
{
    void* _unk0x00[3];
};

void sub_0000000140609030(D2LootFilterRuleStrc*, D2LootFilterRuleStrc*, long long, void*);   // 0x0000000140609030
// iblis: differs the types here are placeholders, and the code is the same
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x000000014060A990
void Impl_1412C7280(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14060A990 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000140609030((D2LootFilterRuleStrc*)pArg1, (D2LootFilterRuleStrc*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) >> 3, ErrorCode_1412C7280(pLocal1, pArg3));
}
