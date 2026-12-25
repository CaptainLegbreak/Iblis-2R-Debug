// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F6920;
struct Object_1419F6920_1;
struct Object_1419F6920_2;
struct Object_1419F6920_3;
struct Object_1419F6920_4;
struct Object_1419F6920_4
{
    void* _unk0x00[3];
};
struct Object_1419F6920_3
{
    void* _unk0x00[3];
};
struct Object_1419F6920_2
{
    Object_1419F6920_1* p00;                // 0x00
};
struct Object_1419F6920_1
{
    Object_1419F6920_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1419F6920
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001419F5E80(void*, void*, void*, void*);   // 0x00000001419F5E80
void* sub_00000001419F6120(void*, void*);   // 0x00000001419F6120
void* sub_00000001419F6160(void*, void*, void*);   // 0x00000001419F6160
void* sub_00000001419F7140(void*);   // 0x00000001419F7140
void* sub_00000001419F7170(void*);   // 0x00000001419F7170
void* sub_00000001419F74E0(void*, void*, void*, void*);   // 0x00000001419F74E0
void* sub_00000001419F82A0(void*, int);   // 0x00000001419F82A0
void* sub_00000001419F8390(void*, void*);   // 0x00000001419F8390
bool sub_00000001419F83C0(void*);   // 0x00000001419F83C0
void* sub_00000001419F8D90(void*, void*, void*);   // 0x00000001419F8D90
void* sub_00000001419F8E50(void*, void*);   // 0x00000001419F8E50
void sub_00000001419F8F40(void*);   // 0x00000001419F8F40
void* sub_00000001419F97C0(void*, void*);   // 0x00000001419F97C0
void sub_00000001419F9B30(void*, void*);   // 0x00000001419F9B30

// 0x00000001419F6920
void* sub_00000001419F6920(Object_1419F6920* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001419F6120(&nLocal3, sub_00000001419F8390(pArg1, &nLocal2));
    sub_00000001419F8F40(pArg1);
    Object_1419F6920_1* pLocal4 = (Object_1419F6920_1*)sub_00000001419F97C0(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)104, pLocal4);
    void* pLocal6 = sub_00000001419F7140(pArg4);
    void* pLocal7 = sub_0000000140472AD0(pArg3);
    sub_00000001419F5E80(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_00000001419F8E50(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001419F7170(&pLocal4->n08)));
    Object_1419F6920_2* pLocal9 = (Object_1419F6920_2*)sub_00000001419F8D90(pArg1, pLocal8, sub_00000001419F7170(&pLocal4->n08));
    Object_1419F6920_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001419F82A0(pLocal4, 0);
        sub_00000001419F9B30(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1419F6920_3 tLocal12;
        sub_00000001419F6160(pArg2, sub_00000001419F74E0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001419F83C0(pArg1))
        pLocal8 = sub_00000001419F8E50(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001419F7170(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1419F6920_4 tLocal14;
    sub_00000001419F6160(pArg2, sub_00000001419F74E0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
