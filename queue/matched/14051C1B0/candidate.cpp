// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051C1B0;
struct Object_14051C1B0_1;
struct Object_14051C1B0_2;
struct Object_14051C1B0_2
{
    void* _unk0x00[3];
};
struct Object_14051C1B0_1
{
    void* _unk0x00[3];
};
struct Object_14051C1B0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140515FA0(void*, void*, void*);   // 0x0000000140515FA0
void* sub_0000000140516050(void*, void*);   // 0x0000000140516050
void* sub_0000000140516190(void*, void*, void*);   // 0x0000000140516190
void* sub_0000000140516AD0(void*);   // 0x0000000140516AD0
void* sub_00000001405176F0(void*, void*, void*, void*);   // 0x00000001405176F0
void* sub_0000000140519310(void*, void*);   // 0x0000000140519310
void* sub_0000000140519BF0(void*, void*);   // 0x0000000140519BF0
bool sub_0000000140519CE0(void*);   // 0x0000000140519CE0
void* sub_000000014051A3F0(void*, void*, void*);   // 0x000000014051A3F0
void* sub_000000014051A600(void*, void*);   // 0x000000014051A600
void* sub_000000014051A730(void*, void*);   // 0x000000014051A730
void sub_000000014051A830(void*);   // 0x000000014051A830
void* sub_000000014051AA30(void*, void*);   // 0x000000014051AA30

// 0x000000014051C1B0
void* sub_000000014051C1B0(Object_14051C1B0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014051A730(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140516050(&nLocal3, sub_0000000140519BF0(pArg1, &nLocal2));
    void* pLocal4 = sub_0000000140519310(&nLocal1, sub_0000000140516AD0(pArg3));
    sub_000000014051A830(pArg1);
    void* pLocal5 = sub_000000014051A600(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_000000014051A3F0(pArg1, pLocal5, sub_0000000140516AD0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_14051C1B0_1 tLocal9;
        sub_0000000140516190(pArg2, sub_00000001405176F0(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_000000014051AA30(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)16, pLocal10);
    sub_0000000140515FA0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140519CE0(pArg1))
        pLocal5 = sub_000000014051A600(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_14051C1B0_2 tLocal13;
    sub_0000000140516190(pArg2, sub_00000001405176F0(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
