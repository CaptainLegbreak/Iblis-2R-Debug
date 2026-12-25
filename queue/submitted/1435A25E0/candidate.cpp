// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A25E0;
struct Object_1435A25E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    int n24;                            // 0x24
    unsigned int n28;                   // 0x28
};
struct Interface_1435A25E0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};


// 0x00000001435A25E0
void sub_00000001435A25E0(Object_1435A25E0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (nArg2)
    {
        pArg1->p00 = ((Interface_1435A25E0*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
        unsigned int nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            ((int*)pArg1->p00)[nLocal1] = -1;
        }
    }
    if (nArg3)
    {
        pArg1->p08 = ((Interface_1435A25E0*)pArg1->p18)->vf1((void*)((unsigned long long)nArg3 << 3), 16);
        pArg1->p10 = ((Interface_1435A25E0*)pArg1->p18)->vf1((void*)((unsigned long long)nArg3 << 2), 16);
    }
    pArg1->n20 = nArg2;
    pArg1->n24 = 0;
    pArg1->n28 = nArg3;
}
