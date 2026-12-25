// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143574DA0;
struct Object_143574DA0_1;
struct Object_143574DA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_143574DA0_1
{
    long long _unk0x00[6];
};
struct Interface_143574DA0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_000000014356F2F0(int);   // 0x000000014356F2F0
int sub_00000001435741E0(void*, void*);   // 0x00000001435741E0
void* sub_00000001435744E0(void*);   // 0x00000001435744E0

// 0x0000000143574DA0
void sub_0000000143574DA0(Object_143574DA0* pArg1, unsigned int nArg2)
{
    nArg2 = sub_000000014356F2F0(nArg2);
    void* pLocal1 = ((Interface_143574DA0*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        ((int*)pLocal1)[nLocal2] = -1;
    }
    if (pArg1->p08)
    {
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pArg1->n24; ++nLocal3)
        {
            void* pLocal4 = sub_00000001435744E0((Object_143574DA0_1*)pArg1->p08 + nLocal3);
            unsigned char nLocal6;
            unsigned int nLocal5 = sub_00000001435741E0(&nLocal6, pLocal4) & nArg2 - 1;
            ((int*)pArg1->p10)[nLocal3] = ((int*)pLocal1)[nLocal5];
            ((int*)pLocal1)[nLocal5] = nLocal3;
        }
    }
    ((Interface_143574DA0*)pArg1->p18)->vf4(pArg1->p00);
    pArg1->p00 = pLocal1;
    pArg1->n20 = nArg2;
}
