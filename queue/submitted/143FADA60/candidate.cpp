// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x10];
};

bool sub_0000000143FAD9B0(void*, void*, void*);   // 0x0000000143FAD9B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143FADF00(D2LootFilterRuleStrc*, D2LootFilterRuleStrc*, void*);   // 0x0000000143FADF00
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143FAE140(void*, void*, void*);   // 0x0000000143FAE140
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143FAE900(void*, void*, void*);   // 0x0000000143FAE900
void* sub_0000000143FAF920(void*, void*);   // 0x0000000143FAF920

// 0x0000000143FADA60
void sub_0000000143FADA60(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        D2LootFilterRuleStrc* pLocal2 = pArg1;
        D2LootFilterRuleStrc* pLocal3 = (D2LootFilterRuleStrc*)((char*)pArg2 - 16);
        D2LootFilterRuleStrc* pLocal4 = pLocal2;
        D2LootFilterRuleStrc* pLocal5 = pLocal3;
        D2LootFilterRuleStrc* pLocal6 = pLocal2;
        D2LootFilterRuleStrc* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000143FAE140(pArg1, pArg2, pArg4);
        sub_0000000143FAF920(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000143FAD9B0(pArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000143FAD9B0(pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FAF920(pLocal4, pLocal5);
            if (!sub_0000000143FAD9B0(pArg4, pLocal4, pLocal3) && !sub_0000000143FAD9B0(pArg4, pLocal3, pLocal4))
            {
                D2LootFilterRuleStrc* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000143FAF920(pLocal9, pLocal4);
            }
            if (!sub_0000000143FAD9B0(pArg4, pLocal3, pLocal5) && !sub_0000000143FAD9B0(pArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FAF920(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FAF920(pLocal4, pLocal3);
        pLocal5 = (D2LootFilterRuleStrc*)((char*)pLocal4 - 16);
        ++pLocal4;
        for (D2LootFilterRuleStrc* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000143FAF920(pLocal10, pLocal5);
        }
        for (D2LootFilterRuleStrc* pLocal11 = (D2LootFilterRuleStrc*)((char*)pLocal3 - 16); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000143FAF920(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000143FADA60(pLocal2, pLocal5 + 1, nArg3, pArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000143FAE900(pArg1, pArg2, pArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000143FADF00(pArg1, pArg2, pArg4);
}
