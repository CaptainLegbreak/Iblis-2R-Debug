// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6BA00;
struct Object_142B6BA00_1;
struct Object_142B6BA00_2;
struct Object_142B6BA00_3;
struct Object_142B6BA00_4;
struct Object_142B6BA00_4
{
    void* _unk0x00[3];
};
struct Object_142B6BA00_3
{
    void* _unk0x00[3];
};
struct Object_142B6BA00_2
{
    Object_142B6BA00_1* p00;                // 0x00
};
struct Object_142B6BA00_1
{
    Object_142B6BA00_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142B6BA00
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_0000000142B694A0(void*, void*, void*, void*);   // 0x0000000142B694A0
void* sub_0000000142B698B0(void*, void*);   // 0x0000000142B698B0
void* sub_0000000142B69D90(void*, void*, void*);   // 0x0000000142B69D90
void* sub_0000000142B6C010(void*);   // 0x0000000142B6C010
void* sub_0000000142B6C060(void*);   // 0x0000000142B6C060
void* sub_0000000142B6C080(void*);   // 0x0000000142B6C080
void* sub_0000000142B6D8F0(void*, void*, void*, void*);   // 0x0000000142B6D8F0
void* sub_0000000142B71660(void*, int);   // 0x0000000142B71660
void* sub_0000000142B72640(void*, void*);   // 0x0000000142B72640
bool sub_0000000142B72790(void*);   // 0x0000000142B72790
void* sub_0000000142B73200(void*, void*, void*);   // 0x0000000142B73200
void* sub_0000000142B73560(void*, void*);   // 0x0000000142B73560
void sub_0000000142B73AD0(void*);   // 0x0000000142B73AD0
void* sub_0000000142B73F90(void*, void*);   // 0x0000000142B73F90
void sub_0000000142B74A70(void*, void*);   // 0x0000000142B74A70

// 0x0000000142B6BA00
void* sub_0000000142B6BA00(Object_142B6BA00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142B698B0(&nLocal3, sub_0000000142B72640(pArg1, &nLocal2));
    sub_0000000142B73AD0(pArg1);
    Object_142B6BA00_1* pLocal4 = (Object_142B6BA00_1*)sub_0000000142B73F90(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)64, pLocal4);
    void* pLocal6 = sub_0000000142B6C060(pArg4);
    void* pLocal7 = sub_0000000142B6C010(pArg3);
    sub_0000000142B694A0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000142B73560(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000142B6C080(&pLocal4->n08)));
    Object_142B6BA00_2* pLocal9 = (Object_142B6BA00_2*)sub_0000000142B73200(pArg1, pLocal8, sub_0000000142B6C080(&pLocal4->n08));
    Object_142B6BA00_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000142B71660(pLocal4, 0);
        sub_0000000142B74A70(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_142B6BA00_3 tLocal12;
        sub_0000000142B69D90(pArg2, sub_0000000142B6D8F0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000142B72790(pArg1))
        pLocal8 = sub_0000000142B73560(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000142B6C080(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_142B6BA00_4 tLocal14;
    sub_0000000142B69D90(pArg2, sub_0000000142B6D8F0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
