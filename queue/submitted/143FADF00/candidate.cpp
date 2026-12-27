// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct Object_143FADF00_1;
struct Object_143FADF00_1
{
    void* _unk0x00[2];
};
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x10];
};

bool sub_0000000143FAD9B0(void*, void*, void*);   // 0x0000000143FAD9B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143FAEA40(void*);   // 0x0000000143FAEA40
void* sub_0000000143FB0010(void*, void*);   // 0x0000000143FB0010
void* sub_0000000143FB05B0(void*, void*);   // 0x0000000143FB05B0

// 0x0000000143FADF00
void sub_0000000143FADF00(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    D2LootFilterRuleStrc* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        D2LootFilterRuleStrc* pLocal2 = pLocal1;
        Object_143FADF00_1 tLocal3;
        sub_0000000143FB0010(&tLocal3, sub_0000000143FAEA40(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000143FAD9B0(pArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            sub_0000000143FB05B0(pLocal2, sub_0000000143FAEA40((char*)pLocal2 - 16));
            --pLocal2;
        }
        sub_0000000143FB05B0(pLocal2, sub_0000000143FAEA40(&tLocal3));
    }
}
