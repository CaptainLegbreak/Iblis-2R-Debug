// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451FA1F0;
struct Object_1451FA1F0_1;
struct Object_1451FA1F0_2;
struct Object_1451FA1F0
{
    void* _unk0x00[7];
};
struct Object_1451FA1F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1451FA1F0_2
{
    long long _unk0x00[7];
};

struct Object_1451FF8C0
{
    void* sub_00000001451FF8C0(void*, unsigned long long, unsigned long long);   // 0x00000001451FF8C0
    void* _unk0x00[1];
};
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void* sub_00000001451FF740(void*, short, void*);   // 0x00000001451FF740

// 0x00000001451FA1F0
void* sub_00000001451FA1F0(void* pArg1, void* pArg2)
{
    Object_1451FA1F0_1* pLocal1 = (Object_1451FA1F0_1*)sub_00000001451FF740(pArg2, 92, (void*)0xFFFFFFFFFFFFFFFFULL);
    if (pLocal1 != (void*)-1)
    {
        Object_1451FA1F0 tLocal3;
        void* pLocal2 = ((Object_1451FF8C0*)pArg2)->sub_00000001451FF8C0(&tLocal3, (unsigned long long)(&pLocal1->n01), 0xFFFFFFFFFFFFFFFFULL);
        sub_00000001451FC420(pArg2, pLocal2);
        sub_000000014337E900(&tLocal3);
    }
    pLocal1 = (Object_1451FA1F0_1*)sub_00000001451FF740(pArg2, 46, (void*)0xFFFFFFFFFFFFFFFFULL);
    if (pLocal1 != (void*)-1)
    {
        Object_1451FA1F0_2 tLocal5;
        void* pLocal4 = ((Object_1451FF8C0*)pArg2)->sub_00000001451FF8C0(&tLocal5, 0, (unsigned long long)pLocal1);
        sub_00000001451FC420(pArg2, pLocal4);
        sub_000000014337E900(&tLocal5);
    }
    sub_000000014376D730(pArg1, pArg2);
    sub_000000014337E900(pArg2);
    return pArg1;
}
