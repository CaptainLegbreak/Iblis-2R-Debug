// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include "malloc.h"

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B04D0;
struct Object_1433CF0B0;
struct Object_1433CF0B0_1;
struct Object_1432915D0;
struct Object_1432915D0_1;
struct Object_1432915D0_2;
struct Object_1432915D0_3;
struct Object_1432915D0_4;
struct Object_1432915D0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x67];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7F];
    unsigned char n148;                 // 0x148
};
struct Object_1432915D0_1
{
    int n00;                            // 0x00
};
struct Object_1432915D0_2
{
    char _unk0x00[0x70];
    unsigned int n70;                   // 0x70
    unsigned char a74[8];
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
    char _unk0x7E[0xA];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    void* p98;                          // 0x98
};
struct Object_1432915D0_3
{
    int n00;                            // 0x00
};
struct Object_1432915D0_4
{
    void* p00;                          // 0x00
};
struct Interface_1432915D0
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

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432B04D0(Object_1432B04D0*, void**);   // 0x00000001432B04D0
void* sub_00000001432B0630(void*, void*);   // 0x00000001432B0630
unsigned char sub_00000001433CF0B0(Object_1433CF0B0_1*, Object_1433CF0B0*, int, void*, void*, int);   // 0x00000001433CF0B0

// 0x00000001432915D0
void* sub_00000001432915D0(Object_1432915D0* pArg1, void* pArg2, Object_1432915D0_2* pArg3)
{
    int aLocal1[8];
    __stosb((unsigned char*)aLocal1, 0, 32);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n60);
    int nLocal3 = ((Object_1432915D0_1*)sub_00000001432B04D0((Object_1432B04D0*)(&pArg1->nC8), (void**)pArg3))->n00;
    if (pArg3->p88)
    {
        aLocal1[0] = ((Object_1432915D0_3*)sub_00000001432B0630(&pArg1->n148, &pArg3->p88))->n00;
    }
    if (pArg3->p98)
    {
        aLocal1[2] = ((Object_1432915D0_3*)sub_00000001432B0630(&pArg1->n148, &pArg3->p98))->n00;
    }
    ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    void* pLocal4 = _alloca((unsigned long long)pArg3->n70 << 2);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < pArg3->n70; ++nLocal5)
    {
        ((int*)pLocal4)[nLocal5] = ((Interface_1432915D0*)pArg1)->vf16(pArg3->a74[nLocal5], pArg3->n7D);
    }
    int nLocal6 = ((Interface_1432915D0*)pArg1)->vf16(pArg3->n7C, pArg3->n7D);
    if (!sub_00000001433CF0B0((Object_1433CF0B0_1*)pArg1->p30, (Object_1433CF0B0*)pArg3, nLocal3, aLocal1, pLocal4, nLocal6))
    {
        void* pLocal8;
        void* pLocal7 = &pLocal8;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRenderPipeline", ((Object_1432915D0_4*)sub_000000014101D360((Object_14101D360*)pLocal7, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
