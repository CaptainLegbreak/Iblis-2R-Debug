// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360EF10;
struct Object_14360EF10_1;
struct Object_14360EF10_2;
struct Object_14360EF10_2
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14360EF10_1
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};
struct Object_14360EF10
{
    char _unk0x00[0x8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435FC5A0(void*, void*);   // 0x00000001435FC5A0
int sub_000000014360B650(void*, void*, int);   // 0x000000014360B650
void* sub_000000014360EB40(void*);   // 0x000000014360EB40
void sub_000000014360F500(void*);   // 0x000000014360F500
void* sub_0000000143610110(void*, int);   // 0x0000000143610110

// 0x000000014360EF10
void* sub_000000014360EF10(Object_14360EF10_1* pArg1, Object_14360EF10_2* pArg2, Object_14360EF10* pArg3)
{
    void** pLocal1 = (void**)sub_000000014360EB40(pArg3);
    unsigned char nLocal2;
    int nLocal3 = (int)((long long)sub_00000001435FC5A0(&nLocal2, *pLocal1) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int nLocal4 = sub_000000014360B650(pArg1, pLocal1, nLocal3);
    if (nLocal4 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal4];
        pArg2->n08 = 0;
        return pArg2;
    }
    void* pLocal5 = sub_0000000143610110(pArg1, nLocal3);
    Object_14360EF10* pLocal6 = (Object_14360EF10*)sub_0000000140335550((void*)8, pLocal5);
    *pLocal6 = *pArg3;
    sub_000000014360F500(pArg1);
    pArg2->p00 = pLocal5;
    pArg2->n08 = 1;
    return pArg2;
}
