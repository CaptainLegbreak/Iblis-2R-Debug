// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A2AE0;
struct Object_1435A2AE0_1;
struct Object_1435A2AE0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_1435A2AE0_1
{
    void* p00;                          // 0x00
};
struct Interface_1435A2AE0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_000000014359B4D0(int);   // 0x000000014359B4D0
int sub_00000001435A1380(void*, void*);   // 0x00000001435A1380
void* sub_00000001435A19B0(void*);   // 0x00000001435A19B0

// 0x00000001435A2AE0
void sub_00000001435A2AE0(Object_1435A2AE0* pArg1, unsigned int nArg2)
{
    nArg2 = sub_000000014359B4D0(nArg2);
    void* pLocal1 = ((Interface_1435A2AE0*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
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
            Object_1435A2AE0_1* pLocal4 = (Object_1435A2AE0_1*)sub_00000001435A19B0((void**)pArg1->p08 + nLocal3);
            unsigned char nLocal6;
            unsigned int nLocal5 = sub_00000001435A1380(&nLocal6, pLocal4->p00) & nArg2 - 1;
            ((int*)pArg1->p10)[nLocal3] = ((int*)pLocal1)[nLocal5];
            ((int*)pLocal1)[nLocal5] = nLocal3;
        }
    }
    ((Interface_1435A2AE0*)pArg1->p18)->vf4(pArg1->p00);
    pArg1->p00 = pLocal1;
    pArg1->n20 = nArg2;
}
