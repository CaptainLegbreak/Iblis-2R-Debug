// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_142A2F080;
struct Object_142A2F080_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_142A2F080
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_142A2F080_1
{
    int n00;                            // 0x00
};
struct Interface_142A2F080
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_142A2F080_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
// iblis: differs the object is seen here through a placeholder type of this unit
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A2F080
void* sub_0000000142A2F080(Object_142A2F080* pArg1, int nArg2)
{
    if (pArg1->n14 >= nArg2)
    {
        pArg1->n14 -= nArg2;
        pArg1->n10 += nArg2;
        pArg1->p00 = (char*)pArg1->p00 - (long long)nArg2;
    }
    else
    {
        if (pArg1->n14 + pArg1->n18 >= nArg2)
        {
            memcpy((char*)((char*)pArg1->p00 - (long long)pArg1->n14) + nArg2, pArg1->p00, (long long)pArg1->n10);
            pArg1->p00 = (char*)pArg1->p00 - (long long)pArg1->n14;
            pArg1->n14 = 0;
            pArg1->n10 += nArg2;
        }
        else
        {
            int nLocal1 = 128;
            int nLocal2 = pArg1->n10 + ((Object_142A2F080_1*)sub_0000000140618580(&nArg2, &nLocal1))->n00;
            void* pLocal3 = bc::AllocatorInstance();
            void* pLocal4 = ((Interface_142A2F080*)pLocal3)->vf1((void*)(long long)nLocal2, 16);
            memcpy(&((char*)pLocal4)[nArg2], pArg1->p00, (long long)pArg1->n10);
            void* pLocal5 = bc::AllocatorInstance();
            ((Interface_142A2F080_1*)pLocal5)->vf4(Temp{ pArg1->p08 });
            pArg1->p00 = pLocal4;
            pArg1->p08 = pLocal4;
            pArg1->n10 += nArg2;
            pArg1->n14 = 0;
            pArg1->n18 = nLocal2 - pArg1->n10;
        }
    }
    return pArg1->p00;
}
