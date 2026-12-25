// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E70020;
struct Object_140E70020_1;
struct Object_140E70020_2;
struct Object_140E70020_2
{
    void* _unk0x00[3];
};
struct Object_140E70020_1
{
    void* _unk0x00[3];
};
struct Object_140E70020
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A18F10(void*, void*, void*, void*);   // 0x0000000140A18F10
void* sub_0000000140E6DFE0(void*, void*, void*);   // 0x0000000140E6DFE0
void* sub_0000000140E6E0B0(void*, void*);   // 0x0000000140E6E0B0
void* sub_0000000140E6E0D0(void*, void*, void*);   // 0x0000000140E6E0D0
void* sub_0000000140E6F3E0(void*, void*);   // 0x0000000140E6F3E0
void* sub_0000000140E6F400(void*, void*);   // 0x0000000140E6F400
bool sub_0000000140E6F460(void*);   // 0x0000000140E6F460
void* sub_0000000140E6F7E0(void*, void*, void*);   // 0x0000000140E6F7E0
void* sub_0000000140E6F960(void*, void*);   // 0x0000000140E6F960
void* sub_0000000140E6FA80(void*, void*);   // 0x0000000140E6FA80
void sub_0000000140E6FAC0(void*);   // 0x0000000140E6FAC0
void* sub_0000000140E6FC00(void*, void*);   // 0x0000000140E6FC00
void* sub_0000000140E70000(void*);   // 0x0000000140E70000

// 0x0000000140E70020
void* sub_0000000140E70020(Object_140E70020* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140E6FA80(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140E6E0B0(&nLocal3, sub_0000000140E6F400(pArg1, &nLocal2));
    void* pLocal4 = sub_0000000140E6F3E0(&nLocal1, sub_0000000140E70000(pArg3));
    sub_0000000140E6FAC0(pArg1);
    void* pLocal5 = sub_0000000140E6F960(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000140E6F7E0(pArg1, pLocal5, sub_0000000140E70000(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_140E70020_1 tLocal9;
        sub_0000000140E6E0D0(pArg2, sub_0000000140A18F10(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000140E6FC00(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)144, pLocal10);
    sub_0000000140E6DFE0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140E6F460(pArg1))
        pLocal5 = sub_0000000140E6F960(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_140E70020_2 tLocal13;
    sub_0000000140E6E0D0(pArg2, sub_0000000140A18F10(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
