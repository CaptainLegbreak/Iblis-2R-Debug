// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct Object_143FAE950_1;
struct Object_143FAE950_1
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

// 0x0000000143FAE950
void sub_0000000143FAE950(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FAE950_1 tLocal3;
        sub_0000000143FB0010(&tLocal3, sub_0000000143FAEA40(&pArg1[nLocal2]));
        sub_0000000143FAE740(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143FAEA40(&tLocal3), pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
