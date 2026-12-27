// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct Object_143FCEA90_1;
struct Object_143FCEA90_10;
struct Object_143FCEA90_2;
struct Object_143FCEA90_3;
struct Object_143FCEA90_4;
struct Object_143FCEA90_5;
struct Object_143FCEA90_6;
struct Object_143FCEA90_7;
struct Object_143FCEA90_8;
struct Object_143FCEA90_9;
struct Object_143FD0E60_This;
struct Object_143FD0E60_This
{
    void* Object_143FD0E60(void*);   // 0x0000000143FD0E60
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_143FCEA90_10
{
    void* _unk0x00[4];
};
struct Object_143FCEA90_9
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_8
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_7
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_6
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_5
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_4
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_3
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_2
{
    void* _unk0x00[3];
};
struct Object_143FCEA90_1
{
    void* _unk0x00[3];
};
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x58];
};

bool sub_0000000143FCE9F0(void*, void*, void*);   // 0x0000000143FCE9F0
void sub_0000000143FCF0D0(void*, void*, void*);   // 0x0000000143FCF0D0
void* sub_0000000143FCF460(void*, void*, void*);   // 0x0000000143FCF460
void sub_0000000143FCFF70(void*, void*, void*);   // 0x0000000143FCFF70
void sub_0000000143FD0AE0(void*, void*);   // 0x0000000143FD0AE0
void* Object_143FD0E60(void*, void*);   // 0x0000000143FD0E60

// 0x0000000143FCEA90
void sub_0000000143FCEA90(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        D2LootFilterRuleStrc* pLocal2 = pArg1;
        D2LootFilterRuleStrc* pLocal3 = (D2LootFilterRuleStrc*)((char*)pArg2 - 88);
        D2LootFilterRuleStrc* pLocal4 = pLocal2;
        D2LootFilterRuleStrc* pLocal5 = pLocal3;
        D2LootFilterRuleStrc* pLocal6 = pLocal2;
        D2LootFilterRuleStrc* pLocal7 = pLocal3;
        Object_143FCEA90_1 tLocal8;
        Object_143FCEA90_1* pLocal9 = &tLocal8;
        void* pLocal10 = sub_0000000143FCF460(pArg1, pArg2, Object_143FD0E60(pLocal9, pArg4));
        sub_0000000143FD0AE0(pLocal10, pLocal3);
        for (;;)
        {
            Object_143FCEA90_2 tLocal11;
            Object_143FCEA90_2* pLocal12 = &tLocal11;
            if (sub_0000000143FCE9F0(((Object_143FD0E60_This*)pLocal12)->Object_143FD0E60(pArg4), pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            Object_143FCEA90_3* pLocal13;
            do
            {
                --pLocal5;
                Object_143FCEA90_3 tLocal14;
                pLocal13 = &tLocal14;
            } while (sub_0000000143FCE9F0(Object_143FD0E60(pLocal13, pArg4), pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FD0AE0(pLocal4, pLocal5);
            Object_143FCEA90_4 tLocal15;
            Object_143FCEA90_4* pLocal16 = &tLocal15;
            Object_143FCEA90_5 tLocal17;
            Object_143FCEA90_5* pLocal18;
            if (!sub_0000000143FCE9F0(Object_143FD0E60(pLocal16, pArg4), pLocal4, pLocal3) && !sub_0000000143FCE9F0((pLocal18 = &tLocal17, Object_143FD0E60(pLocal18, pArg4)), pLocal3, pLocal4))
            {
                D2LootFilterRuleStrc* pLocal19 = pLocal6;
                ++pLocal6;
                sub_0000000143FD0AE0(pLocal19, pLocal4);
            }
            Object_143FCEA90_6 tLocal20;
            Object_143FCEA90_6* pLocal21 = &tLocal20;
            Object_143FCEA90_7 tLocal22;
            Object_143FCEA90_7* pLocal23;
            if (!sub_0000000143FCE9F0(Object_143FD0E60(pLocal21, pArg4), pLocal3, pLocal5) && !sub_0000000143FCE9F0((pLocal23 = &tLocal22, Object_143FD0E60(pLocal23, pArg4)), pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FD0AE0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FD0AE0(pLocal4, pLocal3);
        pLocal5 = (D2LootFilterRuleStrc*)((char*)pLocal4 - 88);
        ++pLocal4;
        for (D2LootFilterRuleStrc* pLocal24 = pLocal2; pLocal24 + 1 < pLocal6; ++pLocal24, --pLocal5)
        {
            sub_0000000143FD0AE0(pLocal24, pLocal5);
        }
        for (D2LootFilterRuleStrc* pLocal25 = (D2LootFilterRuleStrc*)((char*)pLocal3 - 88); pLocal25 > pLocal7; --pLocal25, ++pLocal4)
        {
            sub_0000000143FD0AE0(pLocal4, pLocal25);
        }
        nArg3 >>= 1;
        Object_143FCEA90_8 tLocal26;
        Object_143FCEA90_8* pLocal27 = &tLocal26;
        sub_0000000143FCEA90(pLocal2, pLocal5 + 1, nArg3, Object_143FD0E60(pLocal27, pArg4));
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        Object_143FCEA90_9 tLocal28;
        Object_143FCEA90_9* pLocal29 = &tLocal28;
        sub_0000000143FCFF70(pArg1, pArg2, Object_143FD0E60(pLocal29, pArg4));
        return;
    }
    if (pArg2 > pArg1)
    {
        Object_143FCEA90_10 tLocal30;
        Object_143FCEA90_10* pLocal31 = &tLocal30;
        sub_0000000143FCF0D0(pArg1, pArg2, Object_143FD0E60(pLocal31, pArg4));
    }
}
