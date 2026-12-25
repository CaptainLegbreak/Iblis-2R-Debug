// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBDFF0;
struct Object_143CBDFF0_1;
struct Object_143CBDFF0_2;
struct Object_143CBDFF0_2
{
    void* _unk0x00[3];
};
struct Object_143CBDFF0_1
{
    void* _unk0x00[3];
};
struct Object_143CBDFF0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001415D40E0(void*, void*);   // 0x00000001415D40E0
void* sub_00000001415D4100(void*, void*, void*);   // 0x00000001415D4100
void* sub_00000001415D62F0(void*, void*, void*, void*);   // 0x00000001415D62F0
void* sub_00000001415D68F0(void*, void*);   // 0x00000001415D68F0
bool sub_00000001415D6920(void*);   // 0x00000001415D6920
void* sub_00000001415D6B00(void*, void*, void*);   // 0x00000001415D6B00
void* sub_00000001415D6BC0(void*, void*);   // 0x00000001415D6BC0
void sub_00000001415D6DA0(void*);   // 0x00000001415D6DA0
void* sub_00000001415D6E40(void*, void*);   // 0x00000001415D6E40
void* sub_00000001415D7240(void*);   // 0x00000001415D7240
void* sub_0000000143CBB7D0(void*, void*, void*);   // 0x0000000143CBB7D0

// 0x0000000143CBDFF0
void* sub_0000000143CBDFF0(Object_143CBDFF0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001415D40E0(&nLocal3, sub_00000001415D68F0(pArg1, &nLocal2));
    sub_00000001415D6DA0(pArg1);
    void* pLocal4 = sub_00000001415D6BC0(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001415D7240(pArg3)));
    void** pLocal5 = (void**)sub_00000001415D6B00(pArg1, pLocal4, sub_00000001415D7240(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_143CBDFF0_1 tLocal8;
        sub_00000001415D4100(pArg2, sub_00000001415D62F0(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_00000001415D6E40(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)48, pLocal9);
    void* pLocal11 = sub_0000000140381610(pArg3);
    sub_0000000143CBB7D0(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_00000001415D6920(pArg1))
        pLocal4 = sub_00000001415D6BC0(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001415D7240(pArg3)));
    unsigned char nLocal12 = 1;
    Object_143CBDFF0_2 tLocal13;
    sub_00000001415D4100(pArg2, sub_00000001415D62F0(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
