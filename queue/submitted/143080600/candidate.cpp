// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143080600;
struct Object_143080600_1;
struct Object_143080600_2;
struct Object_143080600_3;
struct Object_143080600_4;
struct Object_143080600_4
{
    void* _unk0x00[3];
};
struct Object_143080600_3
{
    void* _unk0x00[3];
};
struct Object_143080600_2
{
    Object_143080600_1* p00;                // 0x00
};
struct Object_143080600_1
{
    Object_143080600_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143080600
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000140470180(void*, void*, void*);   // 0x0000000140470180
void* sub_00000001404703E0(void*, void*);   // 0x00000001404703E0
void* sub_0000000140470660(void*, void*, void*);   // 0x0000000140470660
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140475A40(void*, void*, void*, void*);   // 0x0000000140475A40
void* sub_000000014047A3B0(void*, void*);   // 0x000000014047A3B0
bool sub_000000014047B880(void*);   // 0x000000014047B880
void* sub_000000014047C360(void*, void*, void*);   // 0x000000014047C360
void* sub_000000014047C6F0(void*, void*);   // 0x000000014047C6F0
void sub_000000014047CDB0(void*);   // 0x000000014047CDB0
void* sub_000000014047D310(void*, void*);   // 0x000000014047D310
void sub_000000014047DFF0(void*, void*);   // 0x000000014047DFF0
void* sub_000000014047EE60(void*);   // 0x000000014047EE60

// 0x0000000143080600
void* sub_0000000143080600(Object_143080600* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404703E0(&nLocal3, sub_000000014047A3B0(pArg1, &nLocal2));
    sub_000000014047CDB0(pArg1);
    Object_143080600_1* pLocal4 = (Object_143080600_1*)sub_000000014047D310(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)16, pLocal4);
    void* pLocal6 = sub_0000000140472AD0(pArg3);
    sub_0000000140470180(pLocal5, nullptr, pLocal6);
    void* pLocal7 = sub_000000014047C6F0(pArg1, sub_00000001403ED120(&nLocal1, sub_000000014047EE60(&pLocal4->n08)));
    Object_143080600_2* pLocal8 = (Object_143080600_2*)sub_000000014047C360(pArg1, pLocal7, sub_000000014047EE60(&pLocal4->n08));
    Object_143080600_1* pLocal9 = pLocal8->p00;
    if (pLocal9 && 0 != 1)
    {
        sub_000000014047DFF0(&nLocal3, pLocal4);
        unsigned char nLocal10 = 0;
        Object_143080600_3 tLocal11;
        sub_0000000140470660(pArg2, sub_0000000140475A40(&tLocal11, pLocal9, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal10);
        return pArg2;
    }
    pLocal4->p00 = pLocal9;
    pLocal8->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_000000014047B880(pArg1))
        pLocal7 = sub_000000014047C6F0(pArg1, sub_00000001403ED120(&nLocal1, sub_000000014047EE60(&pLocal4->n08)));
    unsigned char nLocal12 = 1;
    Object_143080600_4 tLocal13;
    sub_0000000140470660(pArg2, sub_0000000140475A40(&tLocal13, pLocal4, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
