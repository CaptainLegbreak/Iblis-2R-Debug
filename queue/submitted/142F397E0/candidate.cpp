// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F397E0;
struct Object_142F397E0_1;
struct Object_142F397E0_2;
struct Object_142F397E0_3;
struct Object_142F397E0_4;
struct Object_142F397E0_4
{
    void* _unk0x00[3];
};
struct Object_142F397E0_3
{
    void* _unk0x00[3];
};
struct Object_142F397E0_2
{
    Object_142F397E0_1* p00;                // 0x00
};
struct Object_142F397E0_1
{
    Object_142F397E0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142F397E0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142F2D240(void*, void*, void*, void*);   // 0x0000000142F2D240
void* sub_0000000142F2D490(void*, void*);   // 0x0000000142F2D490
void* sub_0000000142F2EAE0(void*, void*, void*);   // 0x0000000142F2EAE0
void* sub_0000000142F39D30(void*);   // 0x0000000142F39D30
void* sub_0000000142F39DC0(void*);   // 0x0000000142F39DC0
void* sub_0000000142F3B240(void*);   // 0x0000000142F3B240
void* sub_0000000142F406E0(void*, void*, void*, void*);   // 0x0000000142F406E0
void* sub_0000000142F47690(void*, void*);   // 0x0000000142F47690
void* sub_0000000142F47A10(void*, int);   // 0x0000000142F47A10
void* sub_0000000142F4C5A0(void*, void*);   // 0x0000000142F4C5A0
bool sub_0000000142F4C5D0(void*);   // 0x0000000142F4C5D0
void* sub_0000000142F4CB50(void*, void*, void*);   // 0x0000000142F4CB50
void* sub_0000000142F4CC10(void*, void*);   // 0x0000000142F4CC10
void* sub_0000000142F4CE80(void*, void*);   // 0x0000000142F4CE80
void sub_0000000142F4D0E0(void*);   // 0x0000000142F4D0E0
void* sub_0000000142F4E310(void*, void*);   // 0x0000000142F4E310
void sub_0000000142F52AC0(void*, void*);   // 0x0000000142F52AC0

// 0x0000000142F397E0
void* sub_0000000142F397E0(Object_142F397E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000142F4CE80(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142F2D490(&nLocal3, sub_0000000142F4C5A0(pArg1, &nLocal2));
    sub_0000000142F4D0E0(pArg1);
    Object_142F397E0_1* pLocal4 = (Object_142F397E0_1*)sub_0000000142F4E310(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)72, pLocal4);
    void* pLocal6 = sub_0000000142F39D30(pArg4);
    void* pLocal7 = sub_0000000142F39DC0(pArg3);
    sub_0000000142F2D240(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000142F4CC10(pArg1, sub_0000000142F47690(&nLocal1, *(void**)sub_0000000142F3B240(&pLocal4->n08)));
    Object_142F397E0_2* pLocal9 = (Object_142F397E0_2*)sub_0000000142F4CB50(pArg1, pLocal8, sub_0000000142F3B240(&pLocal4->n08));
    Object_142F397E0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000142F47A10(pLocal4, 0);
        sub_0000000142F52AC0(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_142F397E0_3 tLocal12;
        sub_0000000142F2EAE0(pArg2, sub_0000000142F406E0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000142F4C5D0(pArg1))
        pLocal8 = sub_0000000142F4CC10(pArg1, sub_0000000142F47690(&nLocal1, *(void**)sub_0000000142F3B240(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_142F397E0_4 tLocal14;
    sub_0000000142F2EAE0(pArg2, sub_0000000142F406E0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
