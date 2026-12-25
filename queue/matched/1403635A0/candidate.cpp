// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403635A0;
struct Object_1403635A0_1;
struct Object_1403635A0_2;
struct Object_1403635A0_2
{
    void* _unk0x00[3];
};
struct Object_1403635A0_1
{
    void* _unk0x00[3];
};
struct Object_1403635A0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014034BAE0(void*, void*, void*);   // 0x000000014034BAE0
void* sub_000000014034BC20(void*, void*);   // 0x000000014034BC20
void* sub_000000014034CA90(void*, void*, void*);   // 0x000000014034CA90
void* sub_0000000140352CF0(void*);   // 0x0000000140352CF0
void* sub_0000000140355550(void*, void*, void*, void*);   // 0x0000000140355550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140360100(void*, void*);   // 0x0000000140360100
bool sub_0000000140360310(void*);   // 0x0000000140360310
void* sub_0000000140360890(void*, void*, void*);   // 0x0000000140360890
void* sub_0000000140360950(void*, void*);   // 0x0000000140360950
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_00000001403613F0(void*);   // 0x00000001403613F0
void* sub_0000000140361F90(void*, void*);   // 0x0000000140361F90

// 0x00000001403635A0
void* sub_00000001403635A0(Object_1403635A0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014034BC20(&nLocal3, sub_0000000140360100(pArg1, &nLocal2));
    void* pLocal4 = sub_000000014035A7E0(&nLocal1, sub_0000000140352CF0(pArg3));
    sub_00000001403613F0(pArg1);
    void* pLocal5 = sub_0000000140360950(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000140360890(pArg1, pLocal5, sub_0000000140352CF0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_1403635A0_1 tLocal9;
        sub_000000014034CA90(pArg2, sub_0000000140355550(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000140361F90(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)56, pLocal10);
    sub_000000014034BAE0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140360310(pArg1))
        pLocal5 = sub_0000000140360950(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_1403635A0_2 tLocal13;
    sub_000000014034CA90(pArg2, sub_0000000140355550(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
