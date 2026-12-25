// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCA650;
struct Object_140FE2DE0;
struct Object_140FE2DE0_1;
struct Object_140FE2DE0_2;
struct Object_140FE2DE0_3;
struct Object_140FE2DE0_4;
struct Object_140FE2DE0_4
{
    void* _unk0x00[3];
};
struct Object_140FE2DE0_3
{
    void* _unk0x00[3];
};
struct Object_140FE2DE0_2
{
    Object_140FE2DE0_1* p00;                // 0x00
};
struct Object_140FE2DE0_1
{
    Object_140FE2DE0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140FE2DE0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void* sub_0000000140CFDD30(void*);   // 0x0000000140CFDD30
void* sub_0000000140FCA650(Object_140FCA650*, void*, void*, void*, void*);   // 0x0000000140FCA650
void* sub_0000000140FCAB90(void*, void*);   // 0x0000000140FCAB90
void* sub_0000000140FCB330(void*, void*, void*);   // 0x0000000140FCB330
void* sub_0000000140FE3590(void*);   // 0x0000000140FE3590
void* sub_0000000140FE3B70(void*);   // 0x0000000140FE3B70
void* sub_0000000140FE7870(void*, void*, void*, void*);   // 0x0000000140FE7870
void* sub_0000000140FEC440(void*, int);   // 0x0000000140FEC440
void* sub_0000000140FF3FC0(void*, void*);   // 0x0000000140FF3FC0
bool sub_0000000140FF4410(void*);   // 0x0000000140FF4410
void* sub_0000000140FF4D00(void*, void*, void*);   // 0x0000000140FF4D00
void* sub_0000000140FF4F70(void*, void*);   // 0x0000000140FF4F70
void sub_0000000140FF5580(void*);   // 0x0000000140FF5580
void* sub_0000000140FF5990(void*, void*);   // 0x0000000140FF5990
void sub_0000000140FF6E80(void*, void*);   // 0x0000000140FF6E80

// 0x0000000140FE2DE0
void* sub_0000000140FE2DE0(Object_140FE2DE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140FCAB90(&nLocal3, sub_0000000140FF3FC0(pArg1, &nLocal2));
    sub_0000000140FF5580(pArg1);
    Object_140FE2DE0_1* pLocal4 = (Object_140FE2DE0_1*)sub_0000000140FF5990(&nLocal3, (void*)1);
    Object_140FCA650* pLocal5 = (Object_140FCA650*)sub_0000000140335550((void*)744, pLocal4);
    void* pLocal6 = sub_0000000140FE3590(pArg5);
    void* pLocal7 = sub_0000000140CFDD30(pArg4);
    void* pLocal8 = sub_00000001403EB6B0(pArg3);
    sub_0000000140FCA650(pLocal5, nullptr, pLocal8, pLocal7, pLocal6);
    void* pLocal9 = sub_0000000140FF4F70(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_0000000140FE3B70(&pLocal4->n08)));
    Object_140FE2DE0_2* pLocal10 = (Object_140FE2DE0_2*)sub_0000000140FF4D00(pArg1, pLocal9, sub_0000000140FE3B70(&pLocal4->n08));
    Object_140FE2DE0_1* pLocal11 = pLocal10->p00;
    if (pLocal11 && 0 != 1)
    {
        sub_0000000140FEC440(pLocal4, 0);
        sub_0000000140FF6E80(&nLocal3, pLocal4);
        unsigned char nLocal12 = 0;
        Object_140FE2DE0_3 tLocal13;
        sub_0000000140FCB330(pArg2, sub_0000000140FE7870(&tLocal13, pLocal11, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal12);
        return pArg2;
    }
    pLocal4->p00 = pLocal11;
    pLocal10->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000140FF4410(pArg1))
        pLocal9 = sub_0000000140FF4F70(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_0000000140FE3B70(&pLocal4->n08)));
    unsigned char nLocal14 = 1;
    Object_140FE2DE0_4 tLocal15;
    sub_0000000140FCB330(pArg2, sub_0000000140FE7870(&tLocal15, pLocal4, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal14);
    return pArg2;
}
