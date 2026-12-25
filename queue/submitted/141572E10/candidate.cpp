// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141572E10;
struct Object_141572E10_1;
struct Object_141572E10_2;
struct Object_141572E10_2
{
    void* _unk0x00[3];
};
struct Object_141572E10_1
{
    void* _unk0x00[3];
};
struct Object_141572E10
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_000000014156E2C0(void*, void*);   // 0x000000014156E2C0
void* sub_000000014156E320(void*, void*, void*);   // 0x000000014156E320
void* sub_000000014156E8F0(void*, void*, void*);   // 0x000000014156E8F0
void* sub_0000000141572DA0(void*);   // 0x0000000141572DA0
void* sub_0000000141572E00(void*);   // 0x0000000141572E00
void* sub_00000001415743D0(void*, void*, void*, void*);   // 0x00000001415743D0
void* sub_000000014157AFB0(void*, void*);   // 0x000000014157AFB0
bool sub_000000014157B0D0(void*);   // 0x000000014157B0D0
void* sub_000000014157B8D0(void*, void*, void*);   // 0x000000014157B8D0
void* sub_000000014157BA50(void*, void*);   // 0x000000014157BA50
void sub_000000014157C080(void*);   // 0x000000014157C080
void* sub_000000014157C6B0(void*, void*);   // 0x000000014157C6B0

// 0x0000000141572E10
void* sub_0000000141572E10(Object_141572E10* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014156E2C0(&nLocal3, sub_000000014157AFB0(pArg1, &nLocal2));
    sub_000000014157C080(pArg1);
    void* pLocal4 = sub_000000014157BA50(pArg1, sub_000000014060CBE0(&nLocal1, sub_0000000141572E00(pArg3)));
    void** pLocal5 = (void**)sub_000000014157B8D0(pArg1, pLocal4, sub_0000000141572E00(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_141572E10_1 tLocal8;
        sub_000000014156E8F0(pArg2, sub_00000001415743D0(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014157C6B0(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)208, pLocal9);
    void* pLocal11 = sub_0000000141572DA0(pArg3);
    sub_000000014156E320(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014157B0D0(pArg1))
        pLocal4 = sub_000000014157BA50(pArg1, sub_000000014060CBE0(&nLocal1, sub_0000000141572E00(pArg3)));
    unsigned char nLocal12 = 1;
    Object_141572E10_2 tLocal13;
    sub_000000014156E8F0(pArg2, sub_00000001415743D0(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
