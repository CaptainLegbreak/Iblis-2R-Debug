// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433410E0;
struct Object_14334C9D0;
struct Object_14334C9D0_1;
struct Object_14334C9D0_2;
struct Object_14334C9D0_3;
struct Object_14334C9D0_4;
struct Object_14334C9D0_5;
struct Object_14334C9D0
{
    char _unk0x00[0x68];
    Object_14334C9D0_1* p68;            // 0x68
};
struct Object_14334C9D0_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x20];
    void* p80;                          // 0x80
    char _unk0x88[0x430];
    unsigned char n4B8;                 // 0x4B8
};
struct Object_14334C9D0_2
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_14334C9D0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned int n28;                   // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
};
struct Object_14334C9D0_4
{
    void* p00;                          // 0x00
};
struct Object_14334C9D0_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Interface_14334C9D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, int, void*);
};
struct Interface_14334C9D0_1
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
    virtual int vf14(void*, int, int, int, void*);
    virtual void vf15(void*, int);
};

void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143323810(void*, void*);   // 0x0000000143323810
void* sub_00000001433410E0(Object_1433410E0*, void*, int);   // 0x00000001433410E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014334C9D0
void* sub_000000014334C9D0(Object_14334C9D0* pArg1, Object_14334C9D0_5* pArg2, int nArg3, unsigned int nArg4, unsigned int nArg5)
{
    Object_14334C9D0_2* pLocal1 = (Object_14334C9D0_2*)sub_0000000143323810(&pArg1->p68->n4B8, &nArg3);
    Object_14334C9D0_3 tLocal2;
    if (!pLocal1->p00)
    {
        __stosb((unsigned char*)(&tLocal2.n28), 0, 24);
        tLocal2.n2C = 2;
        tLocal2.n28 = nArg5;
        tLocal2.n30 = 4;
        tLocal2.n34 = 0x10000;
        tLocal2.n38 = 0;
        int nLocal3 = ((Interface_14334C9D0*)pArg1->p68->p58)->vf3(&tLocal2.n28, 0, pLocal1);
        if (nLocal3 < 0)
        {
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&tLocal2.n0C), 2, (void*)"pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::UploadConstants", ((Object_14334C9D0_4*)sub_00000001433410E0((Object_1433410E0*)pArg1, &tLocal2.n04, nLocal3))->p00, (void*)"CreateBuffer Failed");
        }
    }
    if (pLocal1->p00)
    {
        void* pLocal4 = pArg1->p68->p80;
        tLocal2.n00 = ((Interface_14334C9D0_1*)pLocal4)->vf14(pLocal1->p00, 0, 4, 0, &tLocal2.p18);
        if (tLocal2.n00 >= 0)
        {
            memcpy(tLocal2.p18, (char*)pArg2->p20 + nArg4, (unsigned long long)nArg5);
            ((Interface_14334C9D0_1*)pLocal4)->vf15(pLocal1->p00, 0);
        }
    }
    return pLocal1->p00;
}
