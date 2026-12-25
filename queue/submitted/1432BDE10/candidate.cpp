// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432BDE10;
struct Object_1432BDE10_1;
struct Object_1432BDE10_2;
struct Object_1432BDE10_2
{
    void* _unk0x00[3];
};
struct Object_1432BDE10_1
{
    void* _unk0x00[3];
};
struct Object_1432BDE10
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432A8C10(void*, void*, void*);   // 0x00000001432A8C10
void* sub_00000001432A9410(void*, void*);   // 0x00000001432A9410
void* sub_00000001432A9710(void*, void*, void*);   // 0x00000001432A9710
void* sub_00000001432ABFA0(void*);   // 0x00000001432ABFA0
void* sub_00000001432AE4A0(void*, void*, void*, void*);   // 0x00000001432AE4A0
void* sub_00000001432B3070(void*, void*);   // 0x00000001432B3070
void* sub_00000001432B4670(void*, void*);   // 0x00000001432B4670
bool sub_00000001432B4A20(void*);   // 0x00000001432B4A20
void* sub_00000001432B6110(void*, void*, void*);   // 0x00000001432B6110
void* sub_00000001432B6920(void*, void*);   // 0x00000001432B6920
void* sub_00000001432B72E0(void*, void*);   // 0x00000001432B72E0
void sub_00000001432B7640(void*);   // 0x00000001432B7640
void* sub_00000001432B80E0(void*, void*);   // 0x00000001432B80E0

// 0x00000001432BDE10
void* sub_00000001432BDE10(Object_1432BDE10* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001432B72E0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432A9410(&nLocal3, sub_00000001432B4670(pArg1, &nLocal2));
    void* pLocal4 = sub_00000001432B3070(&nLocal1, *(void**)sub_00000001432ABFA0(pArg3));
    sub_00000001432B7640(pArg1);
    void* pLocal5 = sub_00000001432B6920(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_00000001432B6110(pArg1, pLocal5, sub_00000001432ABFA0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_1432BDE10_1 tLocal9;
        sub_00000001432A9710(pArg2, sub_00000001432AE4A0(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_00000001432B80E0(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)32, pLocal10);
    sub_00000001432A8C10(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_00000001432B4A20(pArg1))
        pLocal5 = sub_00000001432B6920(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_1432BDE10_2 tLocal13;
    sub_00000001432A9710(pArg2, sub_00000001432AE4A0(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
