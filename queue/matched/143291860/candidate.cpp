// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433CED20;
struct Object_143291860;
struct Object_143291860_1;
struct Object_143291860_2;
struct Object_143291860_3;
struct Object_143291860
{
    char _unk0x00[0x70];
    unsigned int n70;                   // 0x70
    unsigned char a74[8];
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
};
struct Object_143291860_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143291860_2
{
    long long _unk0x00[1];
};
struct Object_143291860_3
{
    void* p00;                          // 0x00
};
struct Interface_143291860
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
bool sub_00000001433CED20(void*, Object_1433CED20*, void*, int);   // 0x00000001433CED20

// 0x0000000143291860
void* sub_0000000143291860(Object_143291860_1* pArg1, void* pArg2, Object_143291860* pArg3)
{
    void* pLocal1 = _alloca((unsigned long long)pArg3->n70 << 2);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg3->n70; ++nLocal2)
    {
        ((int*)pLocal1)[nLocal2] = ((Interface_143291860*)pArg1)->vf16(pArg3->a74[nLocal2], pArg3->n7D);
    }
    int nLocal3 = ((Interface_143291860*)pArg1)->vf16(pArg3->n7C, pArg3->n7D);
    if (!sub_00000001433CED20(pArg1->p30, (Object_1433CED20*)pArg3, pLocal1, nLocal3))
    {
        Object_143291860_2 tLocal5;
        void* pLocal4 = &tLocal5;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRenderPipeline", ((Object_143291860_3*)sub_000000014101D360((Object_14101D360*)pLocal4, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
