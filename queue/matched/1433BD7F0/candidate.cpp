// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433BD7F0;
struct Object_1433BD7F0_1;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_1433BD7F0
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
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
};
struct Object_1433BD7F0_1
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
struct Interface_1433BD7F0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1433BD7F0_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1433BD7F0_2
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1433BD7F0_3
{
    virtual void vf0();
    virtual void vf1();
};

void sub_00000001432D7360(void*);   // 0x00000001432D7360
void sub_00000001433BDE80(void*);   // 0x00000001433BDE80
void sub_00000001433BDEE0(void*);   // 0x00000001433BDEE0

// 0x00000001433BD7F0
void* sub_00000001433BD7F0(Object_1433BD7F0* pArg1, Object_1433BD7F0_1* pArg2, void* pArg3)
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
    pArg1->p58 = 0;
    pArg1->p60 = 0;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    sub_00000001433BDEE0(&pArg1->n78);
    sub_00000001433BDE80(&pArg1->n80);
    if (false)
    {
        sub_00000001432D7360(&pArg3);
    }
    int nLocal1 = pArg2->n20;
    if (nLocal1 != 0x8086)
    {
        goto L_33BD928;
    }
    pArg1->p70 = &pArg1->n80;
L_33BD928:;
    if (!pArg1->p70 || ((Bits8_0_1*)&pArg2->n5C)->b)
    {
        pArg1->p70 = &pArg1->n78;
    }
    if (pArg2->pE8)
    {
        pArg1->p00 = pArg2->pE8;
        ((Interface_1433BD7F0*)pArg1->p00)->vf1();
    }
    if (pArg2->pF0)
    {
        pArg1->p08 = pArg2->pF0;
        ((Interface_1433BD7F0_1*)pArg1->p08)->vf1();
    }
    if (pArg2->pF8)
    {
        pArg1->p10 = pArg2->pF8;
        ((Interface_1433BD7F0_2*)pArg1->p10)->vf1();
    }
    if (pArg2->p100)
    {
        pArg1->p18 = pArg2->p100;
        ((Interface_1433BD7F0_3*)pArg1->p18)->vf1();
    }
    return pArg1;
}
