// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140472C10;
struct Object_140472C10_1;
struct Object_140472C10_2;
struct Object_140472C10_2
{
    void* _unk0x00[3];
};
struct Object_140472C10_1
{
    void* _unk0x00[3];
};
struct Object_140472C10
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_00000001404703E0(void*, void*);   // 0x00000001404703E0
void* sub_0000000140470400(void*, void*, void*);   // 0x0000000140470400
void* sub_0000000140470660(void*, void*, void*);   // 0x0000000140470660
void* sub_0000000140475A40(void*, void*, void*, void*);   // 0x0000000140475A40
void* sub_000000014047A3B0(void*, void*);   // 0x000000014047A3B0
bool sub_000000014047B880(void*);   // 0x000000014047B880
void* sub_000000014047C360(void*, void*, void*);   // 0x000000014047C360
void* sub_000000014047C6F0(void*, void*);   // 0x000000014047C6F0
void sub_000000014047CDB0(void*);   // 0x000000014047CDB0
void* sub_000000014047D310(void*, void*);   // 0x000000014047D310
void* sub_000000014047EE60(void*);   // 0x000000014047EE60

// 0x0000000140472C10
void* sub_0000000140472C10(Object_140472C10* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404703E0(&nLocal3, sub_000000014047A3B0(pArg1, &nLocal2));
    sub_000000014047CDB0(pArg1);
    void* pLocal4 = sub_000000014047C6F0(pArg1, sub_00000001403ED120(&nLocal1, sub_000000014047EE60(pArg3)));
    void** pLocal5 = (void**)sub_000000014047C360(pArg1, pLocal4, sub_000000014047EE60(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_140472C10_1 tLocal8;
        sub_0000000140470660(pArg2, sub_0000000140475A40(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014047D310(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)16, pLocal9);
    void* pLocal11 = sub_0000000140344420(pArg3);
    sub_0000000140470400(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014047B880(pArg1))
        pLocal4 = sub_000000014047C6F0(pArg1, sub_00000001403ED120(&nLocal1, sub_000000014047EE60(pArg3)));
    unsigned char nLocal12 = 1;
    Object_140472C10_2 tLocal13;
    sub_0000000140470660(pArg2, sub_0000000140475A40(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
