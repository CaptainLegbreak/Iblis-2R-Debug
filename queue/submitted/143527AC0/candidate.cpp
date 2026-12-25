// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_143527AC0;
struct Object_143527AC0_1;
struct Object_143527AC0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};
struct Object_143527AC0_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_143527AC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, unsigned long long, int);
};
struct Interface_143527AC0_1
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_143527AC0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000143527AC0
void sub_0000000143527AC0(Object_143527AC0* pArg1, unsigned int nArg2)
{
    if (nArg2 == pArg1->n00)
    {
        return;
    }
    void* pLocal1 = pArg1->p08;
    unsigned int nLocal2 = nArg2;
    for (; nLocal2 < pArg1->n00; ++nLocal2)
    {
    }
    pArg1->n10 = nArg2;
    void* pLocal3 = bc::AllocatorInstance();
    pArg1->p08 = ((Interface_143527AC0*)pLocal3)->vf2(pLocal1, (unsigned long long)nArg2, 16);
    if (pArg1->p08)
    {
        return;
    }
    void* pLocal4 = bc::AllocatorInstance();
    pArg1->p08 = ((Interface_143527AC0_1*)pLocal4)->vf1((unsigned long long)nArg2, 16);
    if (pLocal1)
    {
        unsigned int nLocal5 = nArg2 < pArg1->n00 ? nArg2 : pArg1->n00;
        nLocal2 = 0;
        for (; nLocal2 < nLocal5; ++nLocal2)
        {
            Object_143527AC0_1* pLocal6 = (Object_143527AC0_1*)sub_0000000140335550((void*)1, (char*)pArg1->p08 + nLocal2);
            pLocal6->n00 = ((unsigned char*)pLocal1)[nLocal2];
        }
        void* pLocal7 = bc::AllocatorInstance();
        ((Interface_143527AC0_2*)pLocal7)->vf4(pLocal1);
    }
}
