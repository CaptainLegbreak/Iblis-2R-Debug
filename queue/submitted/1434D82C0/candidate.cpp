// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D82C0;
struct Object_1434D82C0_1;
struct Object_1434D82C0_2;
struct Object_1434D82C0_2
{
    void* _unk0x00[3];
};
struct Object_1434D82C0_1
{
    void* _unk0x00[3];
};
struct Object_1434D82C0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_00000001434D47B0(void*, void*, void*);   // 0x00000001434D47B0
void* sub_00000001434D4CC0(void*, void*, void*);   // 0x00000001434D4CC0
void* sub_00000001434D4ED0(void*, void*);   // 0x00000001434D4ED0
void* sub_00000001434DA090(void*, void*, void*, void*);   // 0x00000001434DA090
void* sub_00000001434E1980(void*, void*);   // 0x00000001434E1980
bool sub_00000001434E1CE0(void*);   // 0x00000001434E1CE0
void* sub_00000001434E3090(void*, void*, void*);   // 0x00000001434E3090
void* sub_00000001434E3300(void*, void*);   // 0x00000001434E3300
void sub_00000001434E3B10(void*);   // 0x00000001434E3B10
void* sub_00000001434E4A40(void*, void*);   // 0x00000001434E4A40
void* sub_00000001434E6E40(void*);   // 0x00000001434E6E40

// 0x00000001434D82C0
void* sub_00000001434D82C0(Object_1434D82C0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001434D4ED0(&nLocal3, sub_00000001434E1980(pArg1, &nLocal2));
    sub_00000001434E3B10(pArg1);
    void* pLocal4 = sub_00000001434E3300(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_00000001434E6E40(pArg3)));
    void** pLocal5 = (void**)sub_00000001434E3090(pArg1, pLocal4, sub_00000001434E6E40(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_1434D82C0_1 tLocal8;
        sub_00000001434D4CC0(pArg2, sub_00000001434DA090(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_00000001434E4A40(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)16, pLocal9);
    sub_00000001434D47B0(pLocal10, pLocal6, sub_0000000140600B90(pArg3));
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_00000001434E1CE0(pArg1))
        pLocal4 = sub_00000001434E3300(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_00000001434E6E40(pArg3)));
    unsigned char nLocal11 = 1;
    Object_1434D82C0_2 tLocal12;
    sub_00000001434D4CC0(pArg2, sub_00000001434DA090(&tLocal12, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal11);
    return pArg2;
}
