// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140472EE0;
struct Object_140472EE0_1;
struct Object_140472EE0_2;
struct Object_140472EE0_2
{
    void* _unk0x00[3];
};
struct Object_140472EE0_1
{
    void* _unk0x00[3];
};
struct Object_140472EE0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001404705D0(void*, void*);   // 0x00000001404705D0
void* sub_00000001404705F0(void*, void*, void*);   // 0x00000001404705F0
void* sub_0000000140470820(void*, void*, void*);   // 0x0000000140470820
void* sub_0000000140472B40(void*);   // 0x0000000140472B40
void* sub_0000000140472C00(void*);   // 0x0000000140472C00
void* sub_0000000140475C70(void*, void*, void*, void*);   // 0x0000000140475C70
void* sub_000000014047A410(void*, void*);   // 0x000000014047A410
bool sub_000000014047B820(void*);   // 0x000000014047B820
void* sub_000000014047C2A0(void*, void*, void*);   // 0x000000014047C2A0
void* sub_000000014047C660(void*, void*);   // 0x000000014047C660
void sub_000000014047CD70(void*);   // 0x000000014047CD70
void* sub_000000014047D370(void*, void*);   // 0x000000014047D370

// 0x0000000140472EE0
void* sub_0000000140472EE0(Object_140472EE0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404705D0(&nLocal3, sub_000000014047A410(pArg1, &nLocal2));
    sub_000000014047CD70(pArg1);
    void* pLocal4 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(pArg3)));
    void** pLocal5 = (void**)sub_000000014047C2A0(pArg1, pLocal4, sub_0000000140472C00(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_140472EE0_1 tLocal8;
        sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014047D370(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)88, pLocal9);
    void* pLocal11 = sub_0000000140472B40(pArg3);
    sub_00000001404705F0(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014047B820(pArg1))
        pLocal4 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(pArg3)));
    unsigned char nLocal12 = 1;
    Object_140472EE0_2 tLocal13;
    sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
