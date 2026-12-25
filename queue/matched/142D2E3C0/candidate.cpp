// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D2E3C0;
struct Object_142D2E3C0_1;
struct Object_142D2E3C0_2;
struct Object_142D2E3C0_2
{
    void* _unk0x00[3];
};
struct Object_142D2E3C0_1
{
    void* _unk0x00[3];
};
struct Object_142D2E3C0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000142D14D70(void*, void*);   // 0x0000000142D14D70
void* sub_0000000142D14D90(void*, void*, void*);   // 0x0000000142D14D90
void* sub_0000000142D16290(void*, void*, void*);   // 0x0000000142D16290
void* sub_0000000142D36280(void*, void*, void*, void*);   // 0x0000000142D36280
void* sub_0000000142D3F6A0(void*, void*);   // 0x0000000142D3F6A0
void* sub_0000000142D42090(void*, void*);   // 0x0000000142D42090
bool sub_0000000142D425D0(void*);   // 0x0000000142D425D0
void* sub_0000000142D43640(void*, void*, void*);   // 0x0000000142D43640
void* sub_0000000142D43790(void*, void*);   // 0x0000000142D43790
void* sub_0000000142D43DC0(void*, void*);   // 0x0000000142D43DC0
void sub_0000000142D44610(void*);   // 0x0000000142D44610
void* sub_0000000142D45750(void*, void*);   // 0x0000000142D45750
void* sub_0000000142D47120(void*);   // 0x0000000142D47120

// 0x0000000142D2E3C0
void* sub_0000000142D2E3C0(Object_142D2E3C0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000142D43DC0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142D14D70(&nLocal3, sub_0000000142D42090(pArg1, &nLocal2));
    sub_0000000142D44610(pArg1);
    void* pLocal4 = sub_0000000142D43790(pArg1, sub_0000000142D3F6A0(&nLocal1, *(void**)sub_0000000142D47120(pArg3)));
    void** pLocal5 = (void**)sub_0000000142D43640(pArg1, pLocal4, sub_0000000142D47120(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_142D2E3C0_1 tLocal8;
        sub_0000000142D16290(pArg2, sub_0000000142D36280(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000142D45750(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)16, pLocal9);
    void* pLocal11 = sub_0000000140472B30(pArg3);
    sub_0000000142D14D90(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000142D425D0(pArg1))
        pLocal4 = sub_0000000142D43790(pArg1, sub_0000000142D3F6A0(&nLocal1, *(void**)sub_0000000142D47120(pArg3)));
    unsigned char nLocal12 = 1;
    Object_142D2E3C0_2 tLocal13;
    sub_0000000142D16290(pArg2, sub_0000000142D36280(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
