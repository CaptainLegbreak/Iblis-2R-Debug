// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_140485AA0;
struct Object_140B9B330;
struct Object_140B9B330_1;
struct Object_140B9B330_2;
struct Object_140B9B330_3;
struct Object_140B9B330
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x10C];
};
struct Object_140B9B330_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B9B330_2
{
    int n00;                            // 0x00
};
struct Object_140B9B330_3
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Interface_140B9B330
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, void*);
};

void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B9B330
void ClientSendSaveSection(Object_140B9B330_2* pArg1, void* pArg2, void* pArg3)
{
    Object_140B9B330 tLocal1;
    tLocal1.n00 = 179;
    tLocal1.n01 = 0;
    tLocal1.n02 = 1;
    __stosb((unsigned char*)(&tLocal1.n03), 0, 255);
    while (pArg3)
    {
        void* pLocal2 = (void*)255;
        tLocal1.n01 = ((Object_140B9B330_1*)sub_00000001404856B0(&pLocal2, &pArg3))->n00;
        memcpy(&tLocal1.n03, pArg2, (unsigned long long)(unsigned int)tLocal1.n01);
        void* pLocal3 = sub_0000000140FC3E80();
        Object_140B9B330_3 tLocal4;
        ((Interface_140B9B330*)pLocal3)->vf5(pArg1->n00, sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), (long long)(&tLocal1), (unsigned long long)(unsigned int)tLocal1.n01 + 3));
        tLocal1.n02 = 0;
        pArg3 = (char*)pArg3 - (unsigned long long)(unsigned int)tLocal1.n01;
        pArg2 = &((char*)pArg2)[tLocal1.n01];
    }
}
