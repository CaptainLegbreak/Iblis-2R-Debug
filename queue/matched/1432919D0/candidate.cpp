// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433D1D50;
struct Object_1433D1D50_1;
struct Object_1432919D0;
struct Object_1432919D0_1;
struct Object_1432919D0_2;
struct Object_1432919D0
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    unsigned char a14[8];
    unsigned char n1C;                  // 0x1C
};
struct Object_1432919D0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1432919D0_2
{
    void* p00;                          // 0x00
};
struct Interface_1432919D0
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
    virtual int vf16(unsigned char, unsigned char);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
unsigned char sub_00000001433D1D50(Object_1433D1D50*, Object_1433D1D50_1*, void*);   // 0x00000001433D1D50

// 0x00000001432919D0
void* sub_00000001432919D0(Object_1432919D0_1* pArg1, void* pArg2, Object_1432919D0* pArg3)
{
    unsigned int nLocal1 = 0;
    int aLocal2[8];
    for (; nLocal1 < pArg3->n10; ++nLocal1)
    {
        aLocal2[nLocal1] = ((Interface_1432919D0*)pArg1)->vf16(pArg3->a14[nLocal1], pArg3->n1C);
    }
    if (!sub_00000001433D1D50((Object_1433D1D50*)pArg1->p30, (Object_1433D1D50_1*)pArg3, aLocal2))
    {
        void* pLocal4;
        void* pLocal3 = &pLocal4;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateTilePipeline", ((Object_1432919D0_2*)sub_000000014101D360((Object_14101D360*)pLocal3, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
