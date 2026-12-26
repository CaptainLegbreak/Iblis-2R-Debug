// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14317AC60;
struct Object_14317BD90;
struct Object_14317BD90_1;
struct Object_14317BD90
{
    Object_14317BD90_1* p00;            // 0x00
    char _unk0x08[0x30];
    unsigned long long n38;             // 0x38
};
struct Object_14317BD90_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Interface_14317BD90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6();
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014317AC60(Object_14317AC60*);   // 0x000000014317AC60
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014317BD90
void* sub_000000014317BD90(Object_14317BD90* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if ((char*)pArg3 + pArg1->n38 >= ((void* (*)(void*))pArg1->p00->p30)(&pArg1->p00))
    {
        pArg3 = (char*)((void* (*)(void*))pArg1->p00->p30)(&pArg1->p00) - pArg1->n38;
    }
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)sub_00000001403D26B0(pLocal1);
    void* pLocal3 = sub_000000014317AC60((Object_14317AC60*)((char*)pArg1 - 16));
    memcpy(pArg2, pLocal3, nLocal2);
    return pLocal1;
}
