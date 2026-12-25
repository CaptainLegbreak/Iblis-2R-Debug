// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405635E0;
struct Object_1405635E0_1;
struct Object_1405635E0_2;
struct Object_1405635E0_3;
struct Object_1405635E0_4;
struct Object_1405635E0_4
{
    void* _unk0x00[3];
};
struct Object_1405635E0_3
{
    void* _unk0x00[3];
};
struct Object_1405635E0_2
{
    Object_1405635E0_1* p00;                // 0x00
};
struct Object_1405635E0_1
{
    Object_1405635E0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1405635E0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140563150(void*, void*, void*, void*);   // 0x0000000140563150
void* sub_0000000140563450(void*, void*);   // 0x0000000140563450
void* sub_0000000140563470(void*, void*, void*);   // 0x0000000140563470
void* sub_0000000140563910(void*);   // 0x0000000140563910
void* sub_0000000140563920(void*);   // 0x0000000140563920
void* sub_0000000140563980(void*);   // 0x0000000140563980
void* sub_0000000140564140(void*, void*, void*, void*);   // 0x0000000140564140
void* sub_0000000140564FB0(void*, void*);   // 0x0000000140564FB0
void* sub_0000000140565080(void*, int);   // 0x0000000140565080
void* sub_0000000140565160(void*, void*);   // 0x0000000140565160
bool sub_0000000140565250(void*);   // 0x0000000140565250
void* sub_0000000140565920(void*, void*, void*);   // 0x0000000140565920
void* sub_0000000140565B00(void*, void*);   // 0x0000000140565B00
void* sub_0000000140565B90(void*, void*);   // 0x0000000140565B90
void sub_0000000140565C30(void*);   // 0x0000000140565C30
void* sub_0000000140565E50(void*, void*);   // 0x0000000140565E50
void sub_0000000140566420(void*, void*);   // 0x0000000140566420

// 0x00000001405635E0
void* sub_00000001405635E0(Object_1405635E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140565B90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140563450(&nLocal3, sub_0000000140565160(pArg1, &nLocal2));
    sub_0000000140565C30(pArg1);
    Object_1405635E0_1* pLocal4 = (Object_1405635E0_1*)sub_0000000140565E50(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)80, pLocal4);
    void* pLocal6 = sub_0000000140563920(pArg4);
    void* pLocal7 = sub_0000000140563910(pArg3);
    sub_0000000140563150(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000140565B00(pArg1, sub_0000000140564FB0(&nLocal1, sub_0000000140563980(&pLocal4->n08)));
    Object_1405635E0_2* pLocal9 = (Object_1405635E0_2*)sub_0000000140565920(pArg1, pLocal8, sub_0000000140563980(&pLocal4->n08));
    Object_1405635E0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000140565080(pLocal4, 0);
        sub_0000000140566420(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1405635E0_3 tLocal12;
        sub_0000000140563470(pArg2, sub_0000000140564140(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000140565250(pArg1))
        pLocal8 = sub_0000000140565B00(pArg1, sub_0000000140564FB0(&nLocal1, sub_0000000140563980(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1405635E0_4 tLocal14;
    sub_0000000140563470(pArg2, sub_0000000140564140(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
