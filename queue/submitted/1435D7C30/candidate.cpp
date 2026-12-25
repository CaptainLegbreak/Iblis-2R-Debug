// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435D7DF0;
struct Object_1435D7DF0_1;
struct Object_1435D7F20_3;
struct Object_1435D8B00_2;
struct Object_1435D7C30;
struct Object_1435D7C30_1;
struct Object_1435D7C30_2;
struct Object_1435D7C30
{
    void* _unk0x00[4];
};
struct Object_1435D7C30_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xAF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x77];
    int n140;                           // 0x140
    char _unk0x144[0x14];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    char _unk0x168[0xC];
    unsigned char n174;                 // 0x174
};
struct Object_1435D7C30_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Object_1435D7F20
{
    bool sub_00000001435D7F20(Object_1435D7F20_3*, void*);   // 0x00000001435D7F20
    void* _unk0x00[1];
};
struct Object_1435D8B00_1
{
    void AddPending(Object_1435D8B00_2*);   // 0x00000001435D8B00
    void* _unk0x00[1];
};
void* GetAllocator();   // 0x0000000143537290
void* sub_000000014355C240(void*, void*);   // 0x000000014355C240
void sub_000000014355C770(void*);   // 0x000000014355C770
int size(void*);   // 0x000000014355F500
void* sub_000000014355F920(void*);   // 0x000000014355F920
void* sub_000000014355F9A0(void*);   // 0x000000014355F9A0
bool sub_00000001435D7DF0(Object_1435D7DF0_1*, Object_1435D7DF0*, void*);   // 0x00000001435D7DF0
bool CheckFinished(void*);   // 0x00000001435D8690
void* data(void*);   // 0x00000001435DA2F0
void* sub_00000001435DA560(void*, void*);   // 0x00000001435DA560
void sub_00000001435DA5F0(void*);   // 0x00000001435DA5F0
void sub_00000001435DA610(void*);   // 0x00000001435DA610

// 0x00000001435D7C30
void sub_00000001435D7C30(Object_1435D7C30_1* pArg1, void* pArg2)
{
    Object_1435D7C30 tLocal1;
    sub_000000014355C240(&tLocal1, GetAllocator());
    E8 nLocal2;
    if (pArg1->n140 == 6)
    {
        nLocal2 = (E8)(unsigned char)((Object_1435D7F20*)pArg1)->sub_00000001435D7F20((Object_1435D7F20_3*)pArg2, &tLocal1);
    }
    else
    {
        nLocal2 = (E8)(unsigned char)sub_00000001435D7DF0((Object_1435D7DF0_1*)pArg1, (Object_1435D7DF0*)pArg2, &tLocal1);
    }
    sub_00000001435DA5F0(&pArg1->nC8);
    ((Object_1435D8B00_1*)pArg1)->AddPending((Object_1435D8B00_2*)pArg2);
    if (nLocal2 != E8())
    {
        void* pLocal3 = &tLocal1;
        Object_1435D7C30_2* pLocal4 = (Object_1435D7C30_2*)sub_000000014355F920(pLocal3);
        void* pLocal5 = sub_000000014355F9A0(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_1435D7C30_2*)(&pLocal4->n08))
        {
            void* pLocal6 = pLocal4;
            sub_00000001435DA560(&pArg1->n18, pLocal6);
        }
    }
    unsigned char nLocal7 = (unsigned char)CheckFinished(pArg1);
    sub_00000001435DA610(&pArg1->nC8);
    if (nLocal7 && pArg1->p158)
    {
        ((void (*)(void*, unsigned char, void*, int))pArg1->p158)(pArg1->p160, pArg1->n174, data(&pArg1->n18), size(&pArg1->n18));
    }
    sub_000000014355C770(&tLocal1);
}
