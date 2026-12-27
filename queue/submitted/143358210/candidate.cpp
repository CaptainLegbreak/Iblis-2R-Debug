// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143323350;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_143358210;
struct Object_143358210_1;
struct Object_143358210_2;
struct Object_143358210_3;
struct Object_143358210_4;
struct Object_143358210_5;
struct Object_143358210_6;
struct Object_143358210_7;
struct Object_143358210_8;
struct Object_143358210_9;
struct Object_143358210
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
};
struct Object_143358210_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
    char _unk0x70[0x888];
    unsigned char n8F8;                 // 0x8F8
};
struct Object_143358210_2
{
    void* _unk0x00[3];
};
struct Object_143358210_3
{
    void* _unk0x00[2];
};
struct Object_143358210_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x47];
    void* p68;                          // 0x68
};
struct Object_143358210_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    void* p48;                          // 0x48
};
struct Object_143358210_6
{
    void* _unk0x00[2];
};
struct Object_143358210_7
{
    void* p00;                          // 0x00
};
struct Object_143358210_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
};
struct Object_143358210_9
{
    void* p00;                          // 0x00
};
struct Interface_143358210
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432E9BB0(unsigned int*);   // 0x00000001432E9BB0
void* sub_0000000143323350(Object_143323350*, void**);   // 0x0000000143323350
unsigned char sub_0000000143353F60(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
void* sub_000000014336DDE0(void*);   // 0x000000014336DDE0
void sub_0000000143376C00(void*, void*);   // 0x0000000143376C00
void* sub_00000001433782E0(void*, void*, void*);   // 0x00000001433782E0
void sub_000000014337EBA0(void*);   // 0x000000014337EBA0
void sub_0000000143391860(void*);   // 0x0000000143391860

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x0000000143358210
void* sub_0000000143358210(Object_143358210_1* pArg1, void* pArg2, Object_143358210* pArg3, Object_143358210_9* pArg4)
{
    Object_143358210_4* pLocal1 = (Object_143358210_4*)pArg3->p00;
    Object_143358210_5* pLocal2 = (Object_143358210_5*)sub_000000014336DDE0(pArg1->p10);
    Object_143358210_3 tLocal4;
    Object_143358210_2 tLocal3;
    sub_0000000143376C00(&tLocal3, sub_00000001433782E0(&tLocal4, pArg1, &pLocal2));
    void* pLocal5 = pLocal1 ? pLocal1->p10 : 0;
    int nLocal6 = pLocal1 ? sub_00000001432E9BB0((unsigned int*)(&pLocal1->n20)) : 0;
    Object_143358210_6 tLocal7;
    if (!sub_0000000143353F60((Object_143353F60*)(&pArg1->n8F8), 1, (Object_143353F60_1*)(&pLocal2->p10), (Object_143353F60_2*)(&tLocal7), sub_0000000142D8FC10(&pArg3->n18)))
    {
        void* pLocal9;
        void* pLocal8 = &pLocal9;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateBufferView", ((Object_143358210_7*)sub_000000014101D360((Object_14101D360*)pLocal8, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337EBA0(&tLocal3);
        return pArg2;
    }
    Object_143358210_8 tLocal10;
    tLocal10.n08 = 0x1688;
    switch (pArg3->n08)
    {
    case 0:
        tLocal10.n00 = 39;
        tLocal10.n04 = 1;
        tLocal10.p10 = (void*)(unsigned long long)(pArg3->n0C / 4);
        tLocal10.n18 = pArg3->n10 / 4;
        tLocal10.n1C = 0;
        tLocal10.n20 = 1;
        break;
    case 1:
        tLocal10.n00 = 0;
        tLocal10.n04 = 1;
        tLocal10.p10 = (void*)(unsigned long long)pArg3->n0C;
        tLocal10.n18 = pArg3->n10;
        tLocal10.n1C = nLocal6;
        tLocal10.n20 = 0;
        break;
    case 2:
        tLocal10.n00 = g_00000001481A4510[(unsigned int)pArg3->n14];
        tLocal10.n04 = 1;
        tLocal10.p10 = (void*)(unsigned long long)pArg3->n0C;
        tLocal10.n18 = pArg3->n10;
        tLocal10.n1C = 0;
        tLocal10.n20 = 0;
        break;
    case 3:
    {
        tLocal10.n00 = 0;
        tLocal10.n04 = 11;
        tLocal10.p10 = pLocal1 ? (char*)pLocal1->p18 + pArg3->n0C : 0;
        pLocal5 = 0;
    }
    }
    void* pLocal11 = pLocal2->p10;
    ((Interface_143358210*)pArg1->p68)->vf18(pLocal5, &tLocal10, pLocal11);
    sub_0000000143323350((Object_143323350*)(&pLocal2->n20), (void**)(&pArg3->n18));
    if (pLocal1)
    {
        pLocal2->p48 = pLocal1->p68;
    }
    pArg4->p00 = pLocal2;
    sub_0000000143391860(&tLocal3);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EBA0(&tLocal3);
    return pArg2;
}
