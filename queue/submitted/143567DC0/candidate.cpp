// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143567DC0;
struct Object_143567DC0_1;
struct Object_143567DC0_2;
struct Object_143567DC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
};
struct Object_143567DC0_1
{
    void* _unk0x00[3];
};
struct Object_143567DC0_2
{
    void* _unk0x00[3];
};
struct Interface_143567DC0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143565DE0(void*);   // 0x0000000143565DE0
void* sub_0000000143565FB0(void*, void*);   // 0x0000000143565FB0
void* sub_0000000143566600(void*, int);   // 0x0000000143566600
void sub_0000000143567780(void*, int);   // 0x0000000143567780

// 0x0000000143567DC0
void sub_0000000143567DC0(Object_143567DC0* pArg1, unsigned int nArg2)
{
    if (!pArg1->p00)
    {
        sub_0000000143567780(pArg1, pArg1->n20);
    }
    if (nArg2 < 8)
    {
        nArg2 = 8;
    }
    void* pLocal1 = ((Interface_143567DC0*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 * 24), 16);
    void* pLocal2 = ((Interface_143567DC0*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n24; ++nLocal3)
    {
        void* pLocal4 = sub_0000000140335550((void*)24, &((Object_143567DC0_1*)pLocal1)[nLocal3]);
        sub_0000000143565FB0(pLocal4, sub_0000000143565DE0((Object_143567DC0_2*)pArg1->p08 + nLocal3));
        sub_0000000143566600((Object_143567DC0_2*)pArg1->p08 + nLocal3, 0);
        ((int*)pLocal2)[nLocal3] = ((int*)pArg1->p10)[nLocal3];
    }
    ((Interface_143567DC0*)pArg1->p18)->vf4(pArg1->p08);
    ((Interface_143567DC0*)pArg1->p18)->vf4(pArg1->p10);
    pArg1->p08 = pLocal1;
    pArg1->p10 = pLocal2;
    pArg1->n28 = nArg2;
}
