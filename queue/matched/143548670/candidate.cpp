// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143548670;
struct Object_143548670_1;
struct Object_143548670_2;
struct Object_143548670
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
};
struct Object_143548670_1
{
    long long _unk0x00[6];
};
struct Object_143548670_2
{
    long long _unk0x00[6];
};
struct Interface_143548670
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143532680(void*, int);   // 0x0000000143532680
void* sub_000000014353FA30(void*);   // 0x000000014353FA30
void sub_0000000143541210(void*, void*);   // 0x0000000143541210
void sub_00000001435484A0(void*, int);   // 0x00000001435484A0

// 0x0000000143548670
void sub_0000000143548670(Object_143548670* pArg1, unsigned int nArg2)
{
    if (!pArg1->p00)
    {
        sub_00000001435484A0(pArg1, pArg1->n20);
    }
    if (nArg2 < 8)
    {
        nArg2 = 8;
    }
    void* pLocal1 = ((Interface_143548670*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 * 48), 16);
    void* pLocal2 = ((Interface_143548670*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n24; ++nLocal3)
    {
        void* pLocal4 = sub_0000000140335550((void*)48, &((Object_143548670_1*)pLocal1)[nLocal3]);
        sub_0000000143541210(pLocal4, sub_000000014353FA30((Object_143548670_2*)pArg1->p08 + nLocal3));
        sub_0000000143532680((Object_143548670_2*)pArg1->p08 + nLocal3, 0);
        ((int*)pLocal2)[nLocal3] = ((int*)pArg1->p10)[nLocal3];
    }
    ((Interface_143548670*)pArg1->p18)->vf4(pArg1->p08);
    ((Interface_143548670*)pArg1->p18)->vf4(pArg1->p10);
    pArg1->p08 = pLocal1;
    pArg1->p10 = pLocal2;
    pArg1->n28 = nArg2;
}
