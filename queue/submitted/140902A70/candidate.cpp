// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_140902A70;
struct Object_140902A70_1;
struct Object_140902A70_2;
struct Object_140902A70_3;
struct Object_140902A70
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140902A70_1
{
    void* _unk0x00[3];
};
struct Object_140902A70_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140902A70_3
{
    Object_140902A70_2* p00;            // 0x00
};

void* sub_0000000140902330(void*, int);   // 0x0000000140902330
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140902A70
void sub_0000000140902A70(Object_140902A70* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n00; ++nLocal1)
    {
        void* pLocal2 = (Object_140902A70_1*)pArg1->p08 + nLocal1;
        sub_0000000140902330(pLocal2, 0);
    }
    if (pArg1->p08)
    {
        Object_140902A70_3* pLocal3 = (Object_140902A70_3*)bc::AllocatorInstance();
        void* pLocal4 = pLocal3->p00->p20;
        void* pLocal5 = pArg1->p08;
        ((void (*)(void*, void*))pLocal4)(pLocal3, pLocal5);
    }
}
