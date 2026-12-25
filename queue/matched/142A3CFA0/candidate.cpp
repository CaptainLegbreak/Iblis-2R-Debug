// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142A3CFA0;
struct Object_142A3CFA0_1;
struct Object_142A3CFA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned int n14;                   // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
};
struct Object_142A3CFA0_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_142A3CFA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};


// 0x0000000142A3CFA0
void sub_0000000142A3CFA0(Object_142A3CFA0* pArg1)
{
    if (pArg1->n20 > 0)
    {
        ((Interface_142A3CFA0*)pArg1)->vf4((void*)((unsigned long long)pArg1->n14 + 1), &pArg1->p08, &pArg1->n10);
        int nLocal1 = (1 << pArg1->n20) - 1;
        Object_142A3CFA0_1* pLocal2 = (Object_142A3CFA0_1*)(&((char*)pArg1->p08)[pArg1->n14]);
        pLocal2->n00 = (unsigned char)(pArg1->n21 & nLocal1 | pLocal2->n00 & ~nLocal1);
        pArg1->n14 = (unsigned int)((unsigned long long)pArg1->n14 + 1);
        pArg1->n20 = 0;
        pArg1->n21 = 0;
    }
}
