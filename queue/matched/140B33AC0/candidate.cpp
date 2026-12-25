// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B33AC0;
struct Object_140B33AC0_1;
struct Object_140B33AC0_2;
struct Object_140B33AC0_2
{
    void* _unk0x00[3];
};
struct Object_140B33AC0_1
{
    void* _unk0x00[3];
};
struct Object_140B33AC0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000140A044D0(void*, void*);   // 0x0000000140A044D0
void* sub_0000000140A09910(void*, void*);   // 0x0000000140A09910
void* sub_0000000140B31500(void*, void*, void*);   // 0x0000000140B31500
void* sub_0000000140B31570(void*, void*, void*);   // 0x0000000140B31570
void* sub_0000000140B33790(void*);   // 0x0000000140B33790
void* sub_0000000140B33A60(void*);   // 0x0000000140B33A60
void* sub_0000000140B34450(void*, void*, void*, void*);   // 0x0000000140B34450
bool sub_0000000140B35AA0(void*);   // 0x0000000140B35AA0
void* sub_0000000140B360F0(void*, void*, void*);   // 0x0000000140B360F0
void* sub_0000000140B361B0(void*, void*);   // 0x0000000140B361B0
void sub_0000000140B36B60(void*);   // 0x0000000140B36B60
void* sub_0000000140B37470(void*, void*);   // 0x0000000140B37470

// 0x0000000140B33AC0
void* sub_0000000140B33AC0(Object_140B33AC0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140A044D0(&nLocal3, sub_0000000140A09910(pArg1, &nLocal2));
    sub_0000000140B36B60(pArg1);
    void* pLocal4 = sub_0000000140B361B0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000140B33A60(pArg3)));
    void** pLocal5 = (void**)sub_0000000140B360F0(pArg1, pLocal4, sub_0000000140B33A60(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_140B33AC0_1 tLocal8;
        sub_0000000140B31570(pArg2, sub_0000000140B34450(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000140B37470(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)24, pLocal9);
    void* pLocal11 = sub_0000000140B33790(pArg3);
    sub_0000000140B31500(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000140B35AA0(pArg1))
        pLocal4 = sub_0000000140B361B0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000140B33A60(pArg3)));
    unsigned char nLocal12 = 1;
    Object_140B33AC0_2 tLocal13;
    sub_0000000140B31570(pArg2, sub_0000000140B34450(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
