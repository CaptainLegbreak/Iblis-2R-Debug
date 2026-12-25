// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B0A30;
struct Object_141686CF0;
struct Object_141686CF0_1;
struct Object_141686CF0_2;
struct Object_141686CF0
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    char _unk0xE0[0x38];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x1B3];
    int n2CC;                           // 0x2CC
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_141686CF0_1
{
    void* p00;                          // 0x00
};
struct Object_141686CF0_2
{
    void* _unk0x00[3];
};
struct Interface_141686CF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};

void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415F5F90(void*);   // 0x00000001415F5F90
void* sub_000000014168B2C0(void*, void*);   // 0x000000014168B2C0
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141686CF0
void sub_0000000141686CF0(Object_141686CF0* pArg1)
{
    sub_00000001415F5F90(&pArg1->n2E8);
    pArg1->n2CC = 0;
    sub_0000000140450F60(&pArg1->n118);
    int nLocal1 = 0;
    for (; (void*)(long long)nLocal1 < sub_000000014168C970(&pArg1->n2D0); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n2D0;
        void* pLocal3 = ((Object_141686CF0_1*)sub_000000014168B2C0(pLocal2, (void*)(long long)nLocal1))->p00;
        void* pLocal4 = pArg1->pD0;
        void* pLocal5;
        sub_00000001415B0AE0(pLocal3, sub_0000000140728570(pLocal4, &pLocal5));
        int nLocal6 = 0;
        int nLocal7 = 0;
        sub_00000001415B0B50(pLocal3, &nLocal6);
        ((Interface_141686CF0*)pLocal3)->vf9(0);
        ((Interface_141686CF0*)pLocal3)->vf10(0);
    }
    void* pLocal8 = pArg1->pD8;
    Object_141686CF0_2 tLocal10;
    void* pLocal9 = sub_000000014040D610(&tLocal10, 0, 0, 0, 0);
    sub_00000001415B0A30((Object_1415B0A30*)pLocal8, pLocal9);
}
