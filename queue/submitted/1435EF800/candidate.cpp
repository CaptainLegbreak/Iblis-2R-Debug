// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EF800;
struct Object_1435EF800_1;
struct Object_1435EF800_2;
struct Object_1435EF800
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
};
struct Object_1435EF800_1
{
    void* _unk0x00[4];
};
struct Object_1435EF800_2
{
    void* _unk0x00[4];
};
struct Interface_1435EF800
{
    virtual void vf0();
    virtual void* vf1(void*, int);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435EE410(void*);   // 0x00000001435EE410
void sub_00000001435EE5C0(void*, void*);   // 0x00000001435EE5C0
void* sub_00000001435EEDC0(void*, int);   // 0x00000001435EEDC0
void sub_00000001435EF640(void*, int);   // 0x00000001435EF640

// 0x00000001435EF800
void sub_00000001435EF800(Object_1435EF800* pArg1, unsigned int nArg2)
{
    if (!pArg1->p00)
    {
        sub_00000001435EF640(pArg1, pArg1->n20);
    }
    if (nArg2 < 8)
    {
        nArg2 = 8;
    }
    void* pLocal1 = ((Interface_1435EF800*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 * 32), 16);
    void* pLocal2 = ((Interface_1435EF800*)pArg1->p18)->vf1((void*)((unsigned long long)nArg2 << 2), 16);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n24; ++nLocal3)
    {
        void* pLocal4 = sub_0000000140335550((void*)32, &((Object_1435EF800_1*)pLocal1)[nLocal3]);
        sub_00000001435EE5C0(pLocal4, sub_00000001435EE410((Object_1435EF800_2*)pArg1->p08 + nLocal3));
        sub_00000001435EEDC0((Object_1435EF800_2*)pArg1->p08 + nLocal3, 0);
        ((int*)pLocal2)[nLocal3] = ((int*)pArg1->p10)[nLocal3];
    }
    ((Interface_1435EF800*)pArg1->p18)->vf4(pArg1->p08);
    ((Interface_1435EF800*)pArg1->p18)->vf4(pArg1->p10);
    pArg1->p08 = pLocal1;
    pArg1->p10 = pLocal2;
    pArg1->n28 = nArg2;
}
