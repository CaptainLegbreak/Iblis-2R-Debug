// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143539490;
struct Object_143539C40;
struct Object_143539C40_1;
struct Object_143539C40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_143539C40_1
{
    void* _unk0x00[5];
};
struct Interface_143539C40
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_0000000143537ED0(int);   // 0x0000000143537ED0
void* sub_0000000143539490(void*, Object_143539490*);   // 0x0000000143539490
void* sub_0000000143539780(void*);   // 0x0000000143539780

// 0x0000000143539C40
void sub_0000000143539C40(Object_143539C40* pArg1, unsigned int nArg2)
{
    nArg2 = sub_0000000143537ED0(nArg2);
    void* pLocal1 = ((Interface_143539C40*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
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
            void* pLocal4 = sub_0000000143539780((Object_143539C40_1*)pArg1->p08 + nLocal3);
            unsigned char nLocal6;
            unsigned int nLocal5 = (unsigned int)((long long)sub_0000000143539490(&nLocal6, (Object_143539490*)pLocal4) & (unsigned long long)(nArg2 - 1));
            ((int*)pArg1->p10)[nLocal3] = ((int*)pLocal1)[nLocal5];
            ((int*)pLocal1)[nLocal5] = nLocal3;
        }
    }
    ((Interface_143539C40*)pArg1->p18)->vf4(pArg1->p00);
    pArg1->p00 = pLocal1;
    pArg1->n20 = nArg2;
}
