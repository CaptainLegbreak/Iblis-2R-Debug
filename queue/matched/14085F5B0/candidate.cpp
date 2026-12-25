// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14085F5B0;
struct Object_14085F5B0_1;
struct Object_14085F5B0_2;
struct Object_14085F5B0_2
{
    void* _unk0x00[3];
};
struct Object_14085F5B0_1
{
    void* _unk0x00[3];
};
struct Object_14085F5B0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void* sub_000000014085F350(void*, void*);   // 0x000000014085F350
void* sub_000000014085F370(void*, void*, void*);   // 0x000000014085F370
void* sub_000000014085F3C0(void*, void*, void*);   // 0x000000014085F3C0
void* sub_000000014085FA00(void*, void*, void*, void*);   // 0x000000014085FA00
void* sub_0000000140860D00(void*, void*);   // 0x0000000140860D00
bool sub_0000000140860D30(void*);   // 0x0000000140860D30
void* sub_0000000140860EB0(void*, void*, void*);   // 0x0000000140860EB0
void* sub_0000000140860F70(void*, void*);   // 0x0000000140860F70
void sub_0000000140861000(void*);   // 0x0000000140861000
void* sub_00000001408610A0(void*, void*);   // 0x00000001408610A0
void* sub_0000000140861370(void*);   // 0x0000000140861370

// 0x000000014085F5B0
void* sub_000000014085F5B0(Object_14085F5B0* pArg1, void* pArg2, int* pArg3)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014085F350(&nLocal3, sub_0000000140860D00(pArg1, &nLocal2));
    sub_0000000140861000(pArg1);
    int nLocal4 = *pArg3;
    void* pLocal5 = sub_0000000140860F70(pArg1, sub_0000000140564F50(&nLocal1, sub_0000000140861370(&nLocal4)));
    int nLocal6 = *pArg3;
    void** pLocal7 = (void**)sub_0000000140860EB0(pArg1, pLocal5, sub_0000000140861370(&nLocal6));
    void* pLocal8 = *pLocal7;
    if (pLocal8 && 0 != 1)
    {
        unsigned char nLocal9 = 0;
        Object_14085F5B0_1 tLocal10;
        sub_000000014085F3C0(pArg2, sub_000000014085FA00(&tLocal10, pLocal8, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal9);
        return pArg2;
    }
    void* pLocal11 = sub_00000001408610A0(&nLocal3, (void*)1);
    void* pLocal12 = sub_0000000140335550((void*)16, pLocal11);
    void* pLocal13 = sub_0000000140344420(pArg3);
    sub_000000014085F370(pLocal12, pLocal8, pLocal13);
    *pLocal7 = pLocal11;
    ++pArg1->n10;
    if (sub_0000000140860D30(pArg1))
    {
        int nLocal14 = *pArg3;
        pLocal5 = sub_0000000140860F70(pArg1, sub_0000000140564F50(&nLocal1, sub_0000000140861370(&nLocal14)));
    }
    unsigned char nLocal15 = 1;
    Object_14085F5B0_2 tLocal16;
    sub_000000014085F3C0(pArg2, sub_000000014085FA00(&tLocal16, pLocal11, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal15);
    return pArg2;
}
