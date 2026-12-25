// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C62960;
struct Object_143C62960_1;
struct Object_143C62960_2;
struct Object_143C62960_2
{
    void* _unk0x00[3];
};
struct Object_143C62960_1
{
    void* _unk0x00[3];
};
struct Object_143C62960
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
void* sub_00000001404705D0(void*, void*);   // 0x00000001404705D0
void* sub_0000000140470820(void*, void*, void*);   // 0x0000000140470820
void* sub_0000000140475C70(void*, void*, void*, void*);   // 0x0000000140475C70
void* sub_000000014047A410(void*, void*);   // 0x000000014047A410
bool sub_000000014047B820(void*);   // 0x000000014047B820
void* sub_000000014047C2A0(void*, void*, void*);   // 0x000000014047C2A0
void* sub_000000014047C660(void*, void*);   // 0x000000014047C660
void sub_000000014047CD70(void*);   // 0x000000014047CD70
void* sub_000000014047D370(void*, void*);   // 0x000000014047D370
void* sub_0000000143C62830(void*, void*, void*);   // 0x0000000143C62830
void* sub_0000000143C62940(void*);   // 0x0000000143C62940
void* sub_0000000143C62950(void*);   // 0x0000000143C62950

// 0x0000000143C62960
void* sub_0000000143C62960(Object_143C62960* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404705D0(&nLocal3, sub_000000014047A410(pArg1, &nLocal2));
    sub_000000014047CD70(pArg1);
    unsigned char nLocal4;
    void* pLocal5 = sub_0000000140335370(&nLocal4);
    void* pLocal6 = *(void**)sub_0000000143C62950(pArg3);
    Buffer tLocal7;
    sub_00000001403353E0(&tLocal7, (void const*)pLocal6, (unsigned long long)pLocal5);
    void* pLocal8 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, &tLocal7));
    FreeBuffer(tLocal7);
    unsigned char nLocal9;
    void* pLocal10 = sub_0000000140335370(&nLocal9);
    void* pLocal11 = *(void**)sub_0000000143C62950(pArg3);
    Buffer tLocal12;
    sub_00000001403353E0(&tLocal12, (void const*)pLocal11, (unsigned long long)pLocal10);
    void** pLocal13 = (void**)sub_000000014047C2A0(pArg1, pLocal8, &tLocal12);
    FreeBuffer(tLocal12);
    void* pLocal14 = *pLocal13;
    if (pLocal14 && 0 != 1)
    {
        unsigned char nLocal15 = 0;
        Object_143C62960_1 tLocal16;
        sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal16, pLocal14, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal15);
        return pArg2;
    }
    void* pLocal17 = sub_000000014047D370(&nLocal3, (void*)1);
    void* pLocal18 = sub_0000000140335550((void*)88, pLocal17);
    void* pLocal19 = sub_0000000143C62940(pArg3);
    sub_0000000143C62830(pLocal18, pLocal14, pLocal19);
    *pLocal13 = pLocal17;
    ++pArg1->n10;
    if (sub_000000014047B820(pArg1))
    {
        unsigned char nLocal20;
        void* pLocal21 = sub_0000000140335370(&nLocal20);
        void* pLocal22 = *(void**)sub_0000000143C62950(pArg3);
        Buffer tLocal23;
        sub_00000001403353E0(&tLocal23, (void const*)pLocal22, (unsigned long long)pLocal21);
        pLocal8 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, &tLocal23));
        FreeBuffer(tLocal23);
    }
    unsigned char nLocal24 = 1;
    Object_143C62960_2 tLocal25;
    sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal25, pLocal17, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal24);
    return pArg2;
}
