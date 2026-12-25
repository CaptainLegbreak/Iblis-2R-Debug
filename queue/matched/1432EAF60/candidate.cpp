// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143320CF0;
struct Object_1432EAF60;
struct Object_1432EAF60_1;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_1432EAF60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
};
struct Object_1432EAF60_1
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
    char _unk0x22[0x3A];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x8B];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
};
struct Interface_1432EAF60
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1432EAF60_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1432EAF60_2
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1432EAF60_3
{
    virtual void vf0();
    virtual void vf1();
};

void sub_00000001432D7360(void*);   // 0x00000001432D7360
void* sub_0000000143320CF0(Object_143320CF0*);   // 0x0000000143320CF0
void sub_0000000143320D50(void*);   // 0x0000000143320D50

// 0x00000001432EAF60
void* sub_00000001432EAF60(Object_1432EAF60* pArg1, Object_1432EAF60_1* pArg2, void* pArg3)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    pArg1->p40 = 0;
    pArg1->p48 = 0;
    pArg1->p50 = 0;
    pArg1->p60 = 0;
    sub_0000000143320D50(&pArg1->n68);
    sub_0000000143320CF0((Object_143320CF0*)(&pArg1->n70));
    if (false)
    {
        sub_00000001432D7360(&pArg3);
    }
    int nLocal1 = pArg2->n20;
    if (nLocal1 != 0x8086)
    {
        goto L_32EB06D;
    }
    pArg1->p60 = &pArg1->n70;
L_32EB06D:;
    if (!pArg1->p60 || ((Bits8_0_1*)&pArg2->n5C)->b)
    {
        pArg1->p60 = &pArg1->n68;
    }
    if (pArg2->pE8)
    {
        pArg1->p00 = pArg2->pE8;
        ((Interface_1432EAF60*)pArg1->p00)->vf1();
    }
    if (pArg2->pF0)
    {
        pArg1->p08 = pArg2->pF0;
        ((Interface_1432EAF60_1*)pArg1->p08)->vf1();
    }
    if (pArg2->pF8)
    {
        pArg1->p10 = pArg2->pF8;
        ((Interface_1432EAF60_2*)pArg1->p10)->vf1();
    }
    if (pArg2->p100)
    {
        pArg1->p18 = pArg2->p100;
        ((Interface_1432EAF60_3*)pArg1->p18)->vf1();
    }
    return pArg1;
}
