// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct Object_140609030_1;
struct Object_140609030_10;
struct Object_140609030_2;
struct Object_140609030_3;
struct Object_140609030_4;
struct Object_140609030_5;
struct Object_140609030_6;
struct Object_140609030_7;
struct Object_140609030_8;
struct Object_140609030_9;
struct Object_14060B700_This;
struct Object_14060B700_This
{
    void* ErrorCode_1412C7280(void*);   // 0x000000014060B700
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_140609030_10
{
    void* _unk0x00[4];
};
struct Object_140609030_9
{
    void* _unk0x00[3];
};
struct Object_140609030_8
{
    void* _unk0x00[3];
};
struct Object_140609030_7
{
    void* _unk0x00[3];
};
struct Object_140609030_6
{
    void* _unk0x00[3];
};
struct Object_140609030_5
{
    void* _unk0x00[3];
};
struct Object_140609030_4
{
    void* _unk0x00[3];
};
struct Object_140609030_3
{
    void* _unk0x00[3];
};
struct Object_140609030_2
{
    void* _unk0x00[3];
};
struct Object_140609030_1
{
    void* _unk0x00[3];
};
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x8];
};

bool sub_0000000140608F90(void*, void*, void*);   // 0x0000000140608F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140609660(void*, void*, void*);   // 0x0000000140609660
void* sub_00000001406099C0(void*, void*, void*);   // 0x00000001406099C0
void sub_000000014060A610(void*, void*, void*);   // 0x000000014060A610
void sub_000000014060B270(void*, void*);   // 0x000000014060B270
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x0000000140609030
void sub_0000000140609030(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        D2LootFilterRuleStrc* pLocal2 = pArg1;
        D2LootFilterRuleStrc* pLocal3 = (D2LootFilterRuleStrc*)((char*)pArg2 - 8);
        D2LootFilterRuleStrc* pLocal4 = pLocal2;
        D2LootFilterRuleStrc* pLocal5 = pLocal3;
        D2LootFilterRuleStrc* pLocal6 = pLocal2;
        D2LootFilterRuleStrc* pLocal7 = pLocal3;
        Object_140609030_1 tLocal8;
        Object_140609030_1* pLocal9 = &tLocal8;
        void* pLocal10 = sub_00000001406099C0(pArg1, pArg2, ErrorCode_1412C7280(pLocal9, pArg4));
        sub_000000014060B270(pLocal10, pLocal3);
        for (;;)
        {
            Object_140609030_2 tLocal11;
            Object_140609030_2* pLocal12 = &tLocal11;
            if (sub_0000000140608F90(((Object_14060B700_This*)pLocal12)->ErrorCode_1412C7280(pArg4), pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            Object_140609030_3* pLocal13;
            do
            {
                --pLocal5;
                Object_140609030_3 tLocal14;
                pLocal13 = &tLocal14;
            } while (sub_0000000140608F90(ErrorCode_1412C7280(pLocal13, pArg4), pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014060B270(pLocal4, pLocal5);
            Object_140609030_4 tLocal15;
            Object_140609030_4* pLocal16 = &tLocal15;
            Object_140609030_5 tLocal17;
            Object_140609030_5* pLocal18;
            if (!sub_0000000140608F90(ErrorCode_1412C7280(pLocal16, pArg4), pLocal4, pLocal3) && !sub_0000000140608F90((pLocal18 = &tLocal17, ErrorCode_1412C7280(pLocal18, pArg4)), pLocal3, pLocal4))
            {
                D2LootFilterRuleStrc* pLocal19 = pLocal6;
                ++pLocal6;
                sub_000000014060B270(pLocal19, pLocal4);
            }
            Object_140609030_6 tLocal20;
            Object_140609030_6* pLocal21 = &tLocal20;
            Object_140609030_7 tLocal22;
            Object_140609030_7* pLocal23;
            if (!sub_0000000140608F90(ErrorCode_1412C7280(pLocal21, pArg4), pLocal3, pLocal5) && !sub_0000000140608F90((pLocal23 = &tLocal22, ErrorCode_1412C7280(pLocal23, pArg4)), pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014060B270(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014060B270(pLocal4, pLocal3);
        pLocal5 = (D2LootFilterRuleStrc*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (D2LootFilterRuleStrc* pLocal24 = pLocal2; pLocal24 + 1 < pLocal6; ++pLocal24, --pLocal5)
        {
            sub_000000014060B270(pLocal24, pLocal5);
        }
        for (D2LootFilterRuleStrc* pLocal25 = (D2LootFilterRuleStrc*)((char*)pLocal3 - 8); pLocal25 > pLocal7; --pLocal25, ++pLocal4)
        {
            sub_000000014060B270(pLocal4, pLocal25);
        }
        nArg3 >>= 1;
        Object_140609030_8 tLocal26;
        Object_140609030_8* pLocal27 = &tLocal26;
        sub_0000000140609030(pLocal2, pLocal5 + 1, nArg3, ErrorCode_1412C7280(pLocal27, pArg4));
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        Object_140609030_9 tLocal28;
        Object_140609030_9* pLocal29 = &tLocal28;
        sub_000000014060A610(pArg1, pArg2, ErrorCode_1412C7280(pLocal29, pArg4));
        return;
    }
    if (pArg2 > pArg1)
    {
        Object_140609030_10 tLocal30;
        Object_140609030_10* pLocal31 = &tLocal30;
        sub_0000000140609660(pArg1, pArg2, ErrorCode_1412C7280(pLocal31, pArg4));
    }
}
