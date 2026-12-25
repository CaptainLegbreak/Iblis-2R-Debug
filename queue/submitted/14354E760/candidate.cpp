// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14354E760;
struct Object_14354E760_1;
struct Object_14354E760_2;
struct Object_14354E760
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
};
struct Object_14354E760_1
{
    int n00;                            // 0x00
};
struct Object_14354E760_2
{
    int n00;                            // 0x00
};
struct Interface_14354E760
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void sub_000000014354E5A0(void*, int);   // 0x000000014354E5A0

// 0x000000014354E760
void sub_000000014354E760(Object_14354E760* pArg1, unsigned int nArg2)
{
    if (!pArg1->p00)
    {
        sub_000000014354E5A0(pArg1, pArg1->n20);
    }
    if (nArg2 < 8)
    {
        nArg2 = 8;
    }
    void* pLocal1 = ((Interface_14354E760*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
    void* pLocal2 = ((Interface_14354E760*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n24; ++nLocal3)
    {
        Object_14354E760_1* pLocal4 = (Object_14354E760_1*)sub_0000000140335550((void*)4, (int*)pLocal1 + nLocal3);
        pLocal4->n00 = ((Object_14354E760_2*)sub_0000000140867AA0((int*)pArg1->p08 + nLocal3))->n00;
        ((int*)pLocal2)[nLocal3] = ((int*)pArg1->p10)[nLocal3];
    }
    ((Interface_14354E760*)pArg1->p18)->vf4(pArg1->p08);
    ((Interface_14354E760*)pArg1->p18)->vf4(pArg1->p10);
    pArg1->p08 = pLocal1;
    pArg1->p10 = pLocal2;
    pArg1->n28 = nArg2;
}
