// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144867390;
struct Object_144867390_1;
struct Object_144867390_2;
struct Object_144867390_2
{
    void* _unk0x00[3];
};
struct Object_144867390_1
{
    void* _unk0x00[3];
};
struct Object_144867390
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001448642D0(void*, void*);   // 0x00000001448642D0
void* sub_0000000144864330(void*, void*, void*);   // 0x0000000144864330
void* sub_0000000144864820(void*, void*, void*);   // 0x0000000144864820
void* sub_00000001448670E0(void*);   // 0x00000001448670E0
void* sub_00000001448672D0(void*);   // 0x00000001448672D0
void* sub_0000000144868940(void*, void*, void*, void*);   // 0x0000000144868940
void* sub_000000014486AF00(void*, void*);   // 0x000000014486AF00
void* sub_000000014486C120(void*, void*);   // 0x000000014486C120
bool sub_000000014486C360(void*);   // 0x000000014486C360
void* sub_000000014486C820(void*, void*, void*);   // 0x000000014486C820
void* sub_000000014486C9A0(void*, void*);   // 0x000000014486C9A0
void* sub_000000014486CCA0(void*, void*);   // 0x000000014486CCA0
void sub_000000014486CDC0(void*);   // 0x000000014486CDC0
void* sub_000000014486D100(void*, void*);   // 0x000000014486D100

// 0x0000000144867390
void* sub_0000000144867390(Object_144867390* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014486CCA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001448642D0(&nLocal3, sub_000000014486C120(pArg1, &nLocal2));
    sub_000000014486CDC0(pArg1);
    void* pLocal4 = sub_000000014486C9A0(pArg1, sub_000000014486AF00(&nLocal1, sub_00000001448672D0(pArg3)));
    void** pLocal5 = (void**)sub_000000014486C820(pArg1, pLocal4, sub_00000001448672D0(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_144867390_1 tLocal8;
        sub_0000000144864820(pArg2, sub_0000000144868940(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014486D100(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)72, pLocal9);
    void* pLocal11 = sub_00000001448670E0(pArg3);
    sub_0000000144864330(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014486C360(pArg1))
        pLocal4 = sub_000000014486C9A0(pArg1, sub_000000014486AF00(&nLocal1, sub_00000001448672D0(pArg3)));
    unsigned char nLocal12 = 1;
    Object_144867390_2 tLocal13;
    sub_0000000144864820(pArg2, sub_0000000144868940(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
