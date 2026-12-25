// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1432AC030;
struct Object_1432AC030_1;
struct Object_1432AC030_2;
struct Object_1432AC030_2
{
    void* _unk0x00[3];
};
struct Object_1432AC030_1
{
    void* _unk0x00[3];
};
struct Object_1432AC030
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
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
void* sub_00000001432A8840(void*, void*, void*);   // 0x00000001432A8840

// 0x00000001432AC030
void* sub_00000001432AC030(Object_1432AC030* pArg1, void* pArg2, void** pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001415D40E0(&nLocal3, sub_00000001415D68F0(pArg1, &nLocal2));
    sub_00000001415D6DA0(pArg1);
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)*pArg3, (unsigned long long)sub_0000000140335370(&nLocal5));
    void* pLocal6 = sub_00000001415D6BC0(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001415D7240(&tLocal4)));
    FreeBuffer(tLocal4);
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)*pArg3, (unsigned long long)sub_0000000140335370(&nLocal8));
    void** pLocal9 = (void**)sub_00000001415D6B00(pArg1, pLocal6, sub_00000001415D7240(&tLocal7));
    FreeBuffer(tLocal7);
    void* pLocal10 = *pLocal9;
    if (pLocal10 && 0 != 1)
    {
        unsigned char nLocal11 = 0;
        Object_1432AC030_1 tLocal12;
        sub_00000001415D4100(pArg2, sub_00000001415D62F0(&tLocal12, pLocal10, pLocal6, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    void* pLocal13 = sub_00000001415D6E40(&nLocal3, (void*)1);
    void* pLocal14 = sub_0000000140335550((void*)48, pLocal13);
    sub_00000001432A8840(pLocal14, pLocal10, sub_0000000140F7EAB0(pArg3));
    *pLocal9 = pLocal13;
    ++pArg1->n10;
    if (sub_00000001415D6920(pArg1))
    {
        Buffer tLocal15;
        unsigned char nLocal16;
        sub_00000001403353E0(&tLocal15, (void const*)*pArg3, (unsigned long long)sub_0000000140335370(&nLocal16));
        pLocal6 = sub_00000001415D6BC0(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001415D7240(&tLocal15)));
        FreeBuffer(tLocal15);
    }
    unsigned char nLocal17 = 1;
    Object_1432AC030_2 tLocal18;
    sub_00000001415D4100(pArg2, sub_00000001415D62F0(&tLocal18, pLocal13, pLocal6, &pArg1->p08[pArg1->n00]), &nLocal17);
    return pArg2;
}
