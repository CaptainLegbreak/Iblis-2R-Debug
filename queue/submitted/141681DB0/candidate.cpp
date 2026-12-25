// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141681DB0;
struct Object_141681DB0_1;
struct Object_141681DB0_2;
struct Object_141681DB0_3;
struct Object_141681DB0_4;
struct Object_141681DB0_4
{
    void* _unk0x00[3];
};
struct Object_141681DB0_3
{
    void* _unk0x00[3];
};
struct Object_141681DB0_2
{
    Object_141681DB0_1* p00;                // 0x00
};
struct Object_141681DB0_1
{
    Object_141681DB0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_141681DB0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000141681540(void*, void*, void*, void*);   // 0x0000000141681540
void* sub_00000001416817B0(void*, void*);   // 0x00000001416817B0
void* sub_00000001416818F0(void*, void*, void*);   // 0x00000001416818F0
void* sub_0000000141682110(void*);   // 0x0000000141682110
void* sub_0000000141682140(void*);   // 0x0000000141682140
void* sub_0000000141682510(void*, void*, void*, void*);   // 0x0000000141682510
void* sub_0000000141683250(void*, int);   // 0x0000000141683250
void* sub_00000001416837F0(void*, void*);   // 0x00000001416837F0
bool sub_0000000141683820(void*);   // 0x0000000141683820
void* sub_00000001416839B0(void*, void*, void*);   // 0x00000001416839B0
void* sub_0000000141683A70(void*, void*);   // 0x0000000141683A70
void sub_0000000141683B00(void*);   // 0x0000000141683B00
void* sub_0000000141683BA0(void*, void*);   // 0x0000000141683BA0
void sub_0000000141683D70(void*, void*);   // 0x0000000141683D70

// 0x0000000141681DB0
void* sub_0000000141681DB0(Object_141681DB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001416817B0(&nLocal3, sub_00000001416837F0(pArg1, &nLocal2));
    sub_0000000141683B00(pArg1);
    Object_141681DB0_1* pLocal4 = (Object_141681DB0_1*)sub_0000000141683BA0(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)120, pLocal4);
    void* pLocal6 = sub_0000000141682110(pArg4);
    void* pLocal7 = sub_0000000140472AD0(pArg3);
    sub_0000000141681540(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000141683A70(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000141682140(&pLocal4->n08)));
    Object_141681DB0_2* pLocal9 = (Object_141681DB0_2*)sub_00000001416839B0(pArg1, pLocal8, sub_0000000141682140(&pLocal4->n08));
    Object_141681DB0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000141683250(pLocal4, 0);
        sub_0000000141683D70(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_141681DB0_3 tLocal12;
        sub_00000001416818F0(pArg2, sub_0000000141682510(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000141683820(pArg1))
        pLocal8 = sub_0000000141683A70(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000141682140(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_141681DB0_4 tLocal14;
    sub_00000001416818F0(pArg2, sub_0000000141682510(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
