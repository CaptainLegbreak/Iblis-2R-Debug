// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_142D8E150;
struct Object_142D7E260;
struct Object_142D7E260_1;
struct Object_142D7E260_2;
struct Object_142D7E260_3;
struct Object_142D7E260_4;
struct Object_142D7E260
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned short _unk0x32;
    int n34;                            // 0x34
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
};
struct Object_142D7E260_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D7E260_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};
struct Object_142D7E260_3
{
    long long _unk0x00[3];
};
struct Object_142D7E260_4
{
    long long _unk0x00[6];
};
struct Interface_142D7E260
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47(void*);
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_0000000142D8E150(Object_142D8E150*);   // 0x0000000142D8E150

struct Frame_142D7E260_1
{
    bool bAllow;
    void* pLocal4;
    void* pLocal2;
    Object_142D7E260 tLocal1;
};

struct Frame_142D7E260_2
{
    void* pLocal5;
    Object_142D7E260_2 tLocal3;
};

// 0x0000000142D7E260
void* sub_0000000142D7E260(void* pArg1, Object_142D7E260_1* pArg2)
{
    Frame_142D7E260_1 tFrame1;
    Frame_142D7E260_2 tFrame2;
    tFrame1.tLocal1.n00 = 0;
    tFrame1.tLocal1.n01 = 1;
    tFrame1.tLocal1.n04 = 0x10000;
    tFrame1.tLocal1.p08 = (void*)65536;
    __stosb((unsigned char*)(&tFrame1.tLocal1.n10), 0, 8);
    sub_000000014101D1C0(&tFrame1.tLocal1.n10);
    tFrame1.tLocal1.n18 = 0;
    tFrame1.tLocal1.n19 = 0;
    tFrame1.tLocal1.p20 = (void*)0xFFFFFFFFFFFFFFFFULL;
    __stosb((unsigned char*)(&tFrame1.tLocal1.n28), 0, 8);
    sub_000000014101D1C0(&tFrame1.tLocal1.n28);
    tFrame1.pLocal2 = 0;
    if (pArg2->p10)
    {
        ((Interface_142D7E260*)pArg2->p10)->vf47(&tFrame2.tLocal3);
        tFrame1.pLocal2 = tFrame2.tLocal3.p00;
    }
    if (tFrame1.pLocal2 > (void*)0x100000000LL)
    {
        tFrame1.pLocal4 = (void*)0xE0000000ULL;
    }
    else
    {
        if (tFrame1.pLocal2 > (void*)0x80000000LL)
        {
            tFrame1.pLocal4 = (void*)1879048192;
        }
        else
        {
            tFrame1.pLocal4 = (void*)939524096;
        }
    }
    tFrame2.pLocal5 = (void*)((unsigned long long)tFrame1.pLocal4 / 7);
    tFrame1.bAllow = true;
    sub_0000000142D8E150((Object_142D8E150*)(&tFrame1.tLocal1.n30));
    tFrame1.tLocal1.n34 = 0x10000;
    tFrame1.tLocal1.p38 = tFrame2.pLocal5;
    tFrame1.tLocal1.n30 = 2;
    tFrame1.tLocal1.n31 = 4;
    sub_000000014101EE10(&tFrame1.tLocal1.n40, (void*)"Texture Cache Heap");
    *(Object_142D7E260_3*)(&tFrame1.tLocal1) = *(Object_142D7E260_3*)(&tFrame1.tLocal1.n30);
    tFrame1.tLocal1.n19 = 1;
    tFrame1.tLocal1.p20 = tFrame1.pLocal4;
    tFrame1.tLocal1.n18 = 1;
    sub_000000014101EE10(&tFrame1.tLocal1.n28, (void*)"Texture Cache Heap Allocator");
    *(Object_142D7E260_4*)pArg1 = *(Object_142D7E260_4*)(&tFrame1.tLocal1);
    return pArg1;
}
