// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AFD040;
struct Object_144AFD040_1;
struct Object_144AFD040_2;
struct Object_144AFD040_2
{
    void* _unk0x00[3];
};
struct Object_144AFD040_1
{
    void* _unk0x00[3];
};
struct Object_144AFD040
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_0000000144A490F0(void*, void*);   // 0x0000000144A490F0
void* sub_0000000144A4CE70(void*, void*);   // 0x0000000144A4CE70
void* sub_0000000144AF81A0(void*, void*, void*);   // 0x0000000144AF81A0
void* sub_0000000144AF8440(void*, void*, void*);   // 0x0000000144AF8440
void* sub_0000000144AF8C30(void*);   // 0x0000000144AF8C30
void* sub_0000000144AF9760(void*, void*, void*, void*);   // 0x0000000144AF9760
bool sub_0000000144AFAD70(void*);   // 0x0000000144AFAD70
void* sub_0000000144AFB010(void*, void*, void*);   // 0x0000000144AFB010
void* sub_0000000144AFB1F0(void*, void*);   // 0x0000000144AFB1F0
void sub_0000000144AFB470(void*);   // 0x0000000144AFB470
void* sub_0000000144AFBF60(void*, void*);   // 0x0000000144AFBF60

// 0x0000000144AFD040
void* sub_0000000144AFD040(Object_144AFD040* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144A490F0(&nLocal3, sub_0000000144A4CE70(pArg1, &nLocal2));
    void* pLocal4 = sub_000000014035A7E0(&nLocal1, sub_0000000144AF8C30(pArg3));
    sub_0000000144AFB470(pArg1);
    void* pLocal5 = sub_0000000144AFB1F0(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000144AFB010(pArg1, pLocal5, sub_0000000144AF8C30(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_144AFD040_1 tLocal9;
        sub_0000000144AF8440(pArg2, sub_0000000144AF9760(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000144AFBF60(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)64, pLocal10);
    sub_0000000144AF81A0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000144AFAD70(pArg1))
        pLocal5 = sub_0000000144AFB1F0(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_144AFD040_2 tLocal13;
    sub_0000000144AF8440(pArg2, sub_0000000144AF9760(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
