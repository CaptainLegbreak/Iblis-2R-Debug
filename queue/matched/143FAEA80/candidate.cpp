// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct Object_143FAEA80_1;
struct Object_143FAEA80_1
{
    void* _unk0x00[2];
};
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x10];
};

void* sub_0000000143FAE740(void*, void*, void*, void*, void*);   // 0x0000000143FAE740
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143FAEA40(void*);   // 0x0000000143FAEA40
void* sub_0000000143FB0010(void*, void*);   // 0x0000000143FB0010
void* sub_0000000143FB05B0(void*, void*);   // 0x0000000143FB05B0

// 0x0000000143FAEA80
void sub_0000000143FAEA80(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FAEA80_1 tLocal1;
        sub_0000000143FB0010(&tLocal1, sub_0000000143FAEA40(pArg2));
        sub_0000000143FB05B0(pArg2, sub_0000000143FAEA40(pArg1));
        sub_0000000143FAE740(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143FAEA40(&tLocal1), pArg3);
    }
}
