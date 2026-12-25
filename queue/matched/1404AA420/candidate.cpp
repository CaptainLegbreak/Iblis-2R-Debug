// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AA420;
struct Object_1404AA420_1;
struct Object_1404AA420_2;
struct Object_1404AA420_3;
struct Object_1404AA420_4;
struct Object_1404AA420_4
{
    void* _unk0x00[3];
};
struct Object_1404AA420_3
{
    void* _unk0x00[3];
};
struct Object_1404AA420_2
{
    Object_1404AA420_1* p00;                // 0x00
};
struct Object_1404AA420_1
{
    Object_1404AA420_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1404AA420
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014040D340(void*);   // 0x000000014040D340
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
void* sub_000000014040FB80(void*, void*, void*);   // 0x000000014040FB80
void* sub_000000014040FC40(void*, void*);   // 0x000000014040FC40
void* sub_00000001404A9C50(void*, void*, void*, void*);   // 0x00000001404A9C50
void* sub_00000001404A9D00(void*, void*);   // 0x00000001404A9D00
void* sub_00000001404A9D20(void*, void*, void*);   // 0x00000001404A9D20
void* sub_00000001404AA750(void*);   // 0x00000001404AA750
void* sub_00000001404AA780(void*);   // 0x00000001404AA780
void* sub_00000001404AAB50(void*, void*, void*, void*);   // 0x00000001404AAB50
void* sub_00000001404ABA90(void*, int);   // 0x00000001404ABA90
void* sub_00000001404AC3F0(void*, void*);   // 0x00000001404AC3F0
bool sub_00000001404AC420(void*);   // 0x00000001404AC420
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void sub_00000001404AC630(void*);   // 0x00000001404AC630
void* sub_00000001404AC810(void*, void*);   // 0x00000001404AC810
void sub_00000001404AC950(void*, void*);   // 0x00000001404AC950

// 0x00000001404AA420
void* sub_00000001404AA420(Object_1404AA420* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404A9D00(&nLocal3, sub_00000001404AC3F0(pArg1, &nLocal2));
    sub_00000001404AC630(pArg1);
    Object_1404AA420_1* pLocal4 = (Object_1404AA420_1*)sub_00000001404AC810(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)24, pLocal4);
    void* pLocal6 = sub_00000001404AA780(pArg4);
    void* pLocal7 = sub_00000001404AA750(pArg3);
    sub_00000001404A9C50(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_000000014040FC40(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_000000014040D340(&pLocal4->n08)));
    Object_1404AA420_2* pLocal9 = (Object_1404AA420_2*)sub_000000014040FB80(pArg1, pLocal8, sub_000000014040D340(&pLocal4->n08));
    Object_1404AA420_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001404ABA90(pLocal4, 0);
        sub_00000001404AC950(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1404AA420_3 tLocal12;
        sub_00000001404A9D20(pArg2, sub_00000001404AAB50(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001404AC420(pArg1))
        pLocal8 = sub_000000014040FC40(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_000000014040D340(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1404AA420_4 tLocal14;
    sub_00000001404A9D20(pArg2, sub_00000001404AAB50(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
