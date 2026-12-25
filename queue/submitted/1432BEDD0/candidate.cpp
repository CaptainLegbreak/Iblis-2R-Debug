// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432BEDD0;
struct Object_1432BEDD0_1;
struct Object_1432BEDD0_2;
struct Object_1432BEDD0_2
{
    void* _unk0x00[3];
};
struct Object_1432BEDD0_1
{
    void* _unk0x00[3];
};
struct Object_1432BEDD0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432A8B60(void*, void*, void*);   // 0x00000001432A8B60
void* sub_00000001432A92F0(void*, void*);   // 0x00000001432A92F0
void* sub_00000001432A9630(void*, void*, void*);   // 0x00000001432A9630
void* sub_00000001432AE030(void*, void*, void*, void*);   // 0x00000001432AE030
void* sub_00000001432B3010(void*, void*);   // 0x00000001432B3010
void* sub_00000001432B4610(void*, void*);   // 0x00000001432B4610
bool sub_00000001432B4D80(void*);   // 0x00000001432B4D80
void* sub_00000001432B67D0(void*, void*, void*);   // 0x00000001432B67D0
void* sub_00000001432B6E30(void*, void*);   // 0x00000001432B6E30
void* sub_00000001432B7280(void*, void*);   // 0x00000001432B7280
void sub_00000001432B7880(void*);   // 0x00000001432B7880
void* sub_00000001432B8020(void*, void*);   // 0x00000001432B8020
void* sub_00000001432BDB60(void*);   // 0x00000001432BDB60

// 0x00000001432BEDD0
void* sub_00000001432BEDD0(Object_1432BEDD0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001432B7280(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432A92F0(&nLocal3, sub_00000001432B4610(pArg1, &nLocal2));
    void* pLocal4 = sub_00000001432B3010(&nLocal1, *(void**)sub_00000001432BDB60(pArg3));
    sub_00000001432B7880(pArg1);
    void* pLocal5 = sub_00000001432B6E30(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_00000001432B67D0(pArg1, pLocal5, sub_00000001432BDB60(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_1432BEDD0_1 tLocal9;
        sub_00000001432A9630(pArg2, sub_00000001432AE030(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_00000001432B8020(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)16, pLocal10);
    sub_00000001432A8B60(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_00000001432B4D80(pArg1))
        pLocal5 = sub_00000001432B6E30(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_1432BEDD0_2 tLocal13;
    sub_00000001432A9630(pArg2, sub_00000001432AE030(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
