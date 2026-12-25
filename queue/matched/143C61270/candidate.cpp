// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C61270;
struct Object_143C61270_1;
struct Object_143C61270_2;
struct Object_143C61270_2
{
    void* _unk0x00[3];
};
struct Object_143C61270_1
{
    void* _unk0x00[3];
};
struct Object_143C61270
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C5E860(void*, void*, void*);   // 0x0000000143C5E860
void* sub_0000000143C5E950(void*, void*);   // 0x0000000143C5E950
void* sub_0000000143C5E9B0(void*, void*, void*);   // 0x0000000143C5E9B0
void* sub_0000000143C5F020(void*);   // 0x0000000143C5F020
void* sub_0000000143C5F6A0(void*, void*, void*, void*);   // 0x0000000143C5F6A0
void* sub_0000000143C5FF60(void*, void*);   // 0x0000000143C5FF60
void* sub_0000000143C60200(void*, void*);   // 0x0000000143C60200
bool sub_0000000143C60260(void*);   // 0x0000000143C60260
void* sub_0000000143C60670(void*, void*, void*);   // 0x0000000143C60670
void* sub_0000000143C607F0(void*, void*);   // 0x0000000143C607F0
void* sub_0000000143C60910(void*, void*);   // 0x0000000143C60910
void sub_0000000143C609B0(void*);   // 0x0000000143C609B0
void* sub_0000000143C60B40(void*, void*);   // 0x0000000143C60B40

// 0x0000000143C61270
void* sub_0000000143C61270(Object_143C61270* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000143C60910(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143C5E950(&nLocal3, sub_0000000143C60200(pArg1, &nLocal2));
    void* pLocal4 = sub_0000000143C5FF60(&nLocal1, sub_0000000143C5F020(pArg3));
    sub_0000000143C609B0(pArg1);
    void* pLocal5 = sub_0000000143C607F0(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000143C60670(pArg1, pLocal5, sub_0000000143C5F020(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_143C61270_1 tLocal9;
        sub_0000000143C5E9B0(pArg2, sub_0000000143C5F6A0(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000143C60B40(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)168, pLocal10);
    sub_0000000143C5E860(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000143C60260(pArg1))
        pLocal5 = sub_0000000143C607F0(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_143C61270_2 tLocal13;
    sub_0000000143C5E9B0(pArg2, sub_0000000143C5F6A0(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
