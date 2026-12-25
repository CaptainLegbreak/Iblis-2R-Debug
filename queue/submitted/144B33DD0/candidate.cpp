// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B33DD0;
struct Object_144B33DD0_1;
struct Object_144B33DD0_2;
struct Object_144B33DD0_2
{
    void* _unk0x00[3];
};
struct Object_144B33DD0_1
{
    void* _unk0x00[3];
};
struct Object_144B33DD0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000144ACA440(void*, void*);   // 0x0000000144ACA440
void* sub_0000000144AD6800(void*, void*);   // 0x0000000144AD6800
void* sub_0000000144B335D0(void*, void*, void*);   // 0x0000000144B335D0
void* sub_0000000144B336B0(void*, void*, void*);   // 0x0000000144B336B0
void* sub_0000000144B33AA0(void*);   // 0x0000000144B33AA0
void* sub_0000000144B33AF0(void*);   // 0x0000000144B33AF0
void* sub_0000000144B34590(void*, void*, void*, void*);   // 0x0000000144B34590
bool sub_0000000144B34FE0(void*);   // 0x0000000144B34FE0
void* sub_0000000144B35100(void*, void*, void*);   // 0x0000000144B35100
void* sub_0000000144B35250(void*, void*);   // 0x0000000144B35250
void sub_0000000144B35320(void*);   // 0x0000000144B35320
void* sub_0000000144B35480(void*, void*);   // 0x0000000144B35480

// 0x0000000144B33DD0
void* sub_0000000144B33DD0(Object_144B33DD0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144ACA440(&nLocal3, sub_0000000144AD6800(pArg1, &nLocal2));
    sub_0000000144B35320(pArg1);
    void* pLocal4 = sub_0000000144B35250(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000144B33AF0(pArg3)));
    void** pLocal5 = (void**)sub_0000000144B35100(pArg1, pLocal4, sub_0000000144B33AF0(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_144B33DD0_1 tLocal8;
        sub_0000000144B336B0(pArg2, sub_0000000144B34590(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000144B35480(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)112, pLocal9);
    void* pLocal11 = sub_0000000144B33AA0(pArg3);
    sub_0000000144B335D0(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000144B34FE0(pArg1))
        pLocal4 = sub_0000000144B35250(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000144B33AF0(pArg3)));
    unsigned char nLocal12 = 1;
    Object_144B33DD0_2 tLocal13;
    sub_0000000144B336B0(pArg2, sub_0000000144B34590(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
