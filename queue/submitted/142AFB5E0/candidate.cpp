// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AFB5E0;
struct Object_142AFB5E0_1;
struct Object_142AFB5E0_2;
struct Object_142AFB5E0_3;
struct Object_142AFB5E0_4;
struct Object_142AFB5E0_4
{
    void* _unk0x00[3];
};
struct Object_142AFB5E0_3
{
    void* _unk0x00[3];
};
struct Object_142AFB5E0_2
{
    Object_142AFB5E0_1* p00;                // 0x00
};
struct Object_142AFB5E0_1
{
    Object_142AFB5E0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142AFB5E0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_0000000142AE93E0(void*, void*, void*, void*);   // 0x0000000142AE93E0
void* sub_0000000142AE9980(void*, void*);   // 0x0000000142AE9980
void* sub_0000000142AE9BA0(void*, void*, void*);   // 0x0000000142AE9BA0
void* sub_0000000142AFBC80(void*);   // 0x0000000142AFBC80
void* sub_0000000142AFBCF0(void*);   // 0x0000000142AFBCF0
void* sub_0000000142AFF980(void*, void*, void*, void*);   // 0x0000000142AFF980
void* sub_0000000142B01B10(void*, int);   // 0x0000000142B01B10
void* sub_0000000142B028C0(void*, void*);   // 0x0000000142B028C0
bool sub_0000000142B028F0(void*);   // 0x0000000142B028F0
void* sub_0000000142B02BF0(void*, void*, void*);   // 0x0000000142B02BF0
void* sub_0000000142B02CB0(void*, void*);   // 0x0000000142B02CB0
void sub_0000000142B03020(void*);   // 0x0000000142B03020
void* sub_0000000142B03290(void*, void*);   // 0x0000000142B03290
void sub_0000000142B03C00(void*, void*);   // 0x0000000142B03C00

// 0x0000000142AFB5E0
void* sub_0000000142AFB5E0(Object_142AFB5E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142AE9980(&nLocal3, sub_0000000142B028C0(pArg1, &nLocal2));
    sub_0000000142B03020(pArg1);
    Object_142AFB5E0_1* pLocal4 = (Object_142AFB5E0_1*)sub_0000000142B03290(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)216, pLocal4);
    void* pLocal6 = sub_0000000142AFBC80(pArg4);
    void* pLocal7 = sub_0000000140F7EAB0(pArg3);
    sub_0000000142AE93E0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000142B02CB0(pArg1, sub_000000014060CBE0(&nLocal1, sub_0000000142AFBCF0(&pLocal4->n08)));
    Object_142AFB5E0_2* pLocal9 = (Object_142AFB5E0_2*)sub_0000000142B02BF0(pArg1, pLocal8, sub_0000000142AFBCF0(&pLocal4->n08));
    Object_142AFB5E0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000142B01B10(pLocal4, 0);
        sub_0000000142B03C00(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_142AFB5E0_3 tLocal12;
        sub_0000000142AE9BA0(pArg2, sub_0000000142AFF980(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000142B028F0(pArg1))
        pLocal8 = sub_0000000142B02CB0(pArg1, sub_000000014060CBE0(&nLocal1, sub_0000000142AFBCF0(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_142AFB5E0_4 tLocal14;
    sub_0000000142AE9BA0(pArg2, sub_0000000142AFF980(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
