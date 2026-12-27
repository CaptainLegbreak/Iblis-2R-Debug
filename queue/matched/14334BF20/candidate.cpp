// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433410E0;
struct Object_14334BF20;
struct Object_14334BF20_1;
struct Object_14334BF20_2;
struct Object_14334BF20_3;
struct Object_14334BF20_4;
struct Object_14334BF20_5;
struct Object_14334BF20_6;
struct Object_14334BF20_1
{
    long long _unk0x00[1];
};
struct Object_14334BF20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    Object_14334BF20_1 a28[1];
};
struct Object_14334BF20_2
{
    void* p00;                          // 0x00
};
struct Object_14334BF20_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Object_14334BF20_4
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x20];
    void* p80;                          // 0x80
};
struct Object_14334BF20_5
{
    char _unk0x00[0x68];
    Object_14334BF20_4* p68;            // 0x68
};
struct Object_14334BF20_6
{
    void* p00;                          // 0x00
};
struct Interface_14334BF20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, int, void*);
};
struct Interface_14334BF20_1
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
int sub_00000001432E9B70(void*);   // 0x00000001432E9B70
void* sub_00000001433410E0(Object_1433410E0*, void*, int);   // 0x00000001433410E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern int g_00000001481A0970[];   // 0x00000001481A0970

// 0x000000014334BF20
void* sub_000000014334BF20(Object_14334BF20_5* pArg1, Object_14334BF20* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned int nArg5)
{
    if (!pArg2)
    {
        return 0;
    }
    if (!pArg2->p20)
    {
        return pArg2->p10;
    }
    Object_14334BF20_2* pLocal1 = (Object_14334BF20_2*)(&pArg2->a28[nArg3]);
    Object_14334BF20_3 tLocal4;
    if (!pLocal1->p00)
    {
        int nLocal2 = 0;
        int nLocal3 = 0;
        switch (nArg3)
        {
        case 0:
        {
            nLocal2 = 1;
            break;
        }
        case 1:
        {
            nLocal2 = 2;
            break;
        }
        case 2:
        {
            nLocal2 = 1;
            break;
        }
        case 3:
        {
            nLocal3 = 16;
            break;
        }
        case 4:
        {
            nLocal2 = 4;
        }
        }
        __stosb((unsigned char*)(&tLocal4.n10), 0, 24);
        tLocal4.n14 = 2;
        tLocal4.n10 = sub_00000001432E9B70(&pArg2->n18);
        tLocal4.n18 = nLocal2;
        tLocal4.n1C = g_00000001481A0970[0];
        tLocal4.n20 = nLocal3;
        int nLocal5 = ((Interface_14334BF20*)pArg1->p68->p58)->vf3(&tLocal4.n10, 0, pLocal1);
        if (nLocal5 < 0)
        {
            void* pLocal7;
            void* pLocal6;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal6), 2, (void*)"pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::Upload", ((Object_14334BF20_6*)sub_00000001433410E0((Object_1433410E0*)pArg1, &pLocal7, nLocal5))->p00, (void*)"CreateBuffer Failed");
        }
    }
    if (pLocal1->p00)
    {
        void* pLocal8 = pArg1->p68->p80;
        int nLocal9 = ((Interface_14334BF20_1*)pLocal8)->vf14(pLocal1->p00, 0, 5, 0, &tLocal4);
        if (nLocal9 >= 0)
        {
            memcpy(&((char*)tLocal4.p00)[nArg4], (char*)pArg2->p20 + nArg4, (unsigned long long)nArg5);
            ((Interface_14334BF20_1*)pLocal8)->vf15(pLocal1->p00, 0);
        }
    }
    return pLocal1->p00;
}
