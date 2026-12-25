// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DC3A0;
struct Object_1416DC3A0_1;
struct Object_1416DC3A0_2;
struct Object_1416DC3A0_3;
struct Object_1416DC3A0_4;
struct Object_1416DC3A0_4
{
    void* _unk0x00[3];
};
struct Object_1416DC3A0_3
{
    void* _unk0x00[3];
};
struct Object_1416DC3A0_2
{
    Object_1416DC3A0_1* p00;                // 0x00
};
struct Object_1416DC3A0_1
{
    Object_1416DC3A0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1416DC3A0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001416DA390(void*, void*, void*, void*);   // 0x00000001416DA390
void* sub_00000001416DA580(void*, void*);   // 0x00000001416DA580
void* sub_00000001416DA760(void*, void*, void*);   // 0x00000001416DA760
void* sub_00000001416DCBA0(void*);   // 0x00000001416DCBA0
void* sub_00000001416DCC00(void*);   // 0x00000001416DCC00
void* sub_00000001416DCC90(void*);   // 0x00000001416DCC90
void* sub_00000001416DE670(void*, void*, void*, void*);   // 0x00000001416DE670
void* sub_00000001416E2B00(void*, void*);   // 0x00000001416E2B00
void* sub_00000001416E2BD0(void*, int);   // 0x00000001416E2BD0
void* sub_00000001416E2DB0(void*, void*);   // 0x00000001416E2DB0
bool sub_00000001416E3470(void*);   // 0x00000001416E3470
void* sub_00000001416E41A0(void*, void*, void*);   // 0x00000001416E41A0
void* sub_00000001416E4620(void*, void*);   // 0x00000001416E4620
void* sub_00000001416E4D40(void*, void*);   // 0x00000001416E4D40
void sub_00000001416E5220(void*);   // 0x00000001416E5220
void* sub_00000001416E5C80(void*, void*);   // 0x00000001416E5C80
void sub_00000001416E6790(void*, void*);   // 0x00000001416E6790

// 0x00000001416DC3A0
void* sub_00000001416DC3A0(Object_1416DC3A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001416E4D40(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001416DA580(&nLocal3, sub_00000001416E2DB0(pArg1, &nLocal2));
    sub_00000001416E5220(pArg1);
    Object_1416DC3A0_1* pLocal4 = (Object_1416DC3A0_1*)sub_00000001416E5C80(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)24, pLocal4);
    void* pLocal6 = sub_00000001416DCC00(pArg4);
    void* pLocal7 = sub_00000001416DCBA0(pArg3);
    sub_00000001416DA390(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_00000001416E4620(pArg1, sub_00000001416E2B00(&nLocal1, *(void**)sub_00000001416DCC90(&pLocal4->n08)));
    Object_1416DC3A0_2* pLocal9 = (Object_1416DC3A0_2*)sub_00000001416E41A0(pArg1, pLocal8, sub_00000001416DCC90(&pLocal4->n08));
    Object_1416DC3A0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001416E2BD0(pLocal4, 0);
        sub_00000001416E6790(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1416DC3A0_3 tLocal12;
        sub_00000001416DA760(pArg2, sub_00000001416DE670(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001416E3470(pArg1))
        pLocal8 = sub_00000001416E4620(pArg1, sub_00000001416E2B00(&nLocal1, *(void**)sub_00000001416DCC90(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1416DC3A0_4 tLocal14;
    sub_00000001416DA760(pArg2, sub_00000001416DE670(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
