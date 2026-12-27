// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "D2Common/CmnAccess.h"

struct D2UIManagerStrc;
struct Object_1403916E0_1;
struct Object_14040D670;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct UNIT;
struct Object_1408BE920;
struct Object_1408BE920_1;
struct Object_1408BE920_2;
struct Object_1408BE920_3;
struct Object_1408BE920_4;
struct Object_1408BE920_5;
struct Object_1408BE920
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BE920_1
{
    char _unk0x00[0x5E8];
    unsigned char n5E8;                 // 0x5E8
    char _unk0x5E9[0x3D];
    unsigned char n626;                 // 0x626
    char _unk0x627[0x1];
    void* p628;                         // 0x628
};
struct Object_1408BE920_2
{
    Object_1408BE920_2() = default; Object_1408BE920_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408BE920_3
{
    double f00;                         // 0x00
};
struct Object_1408BE920_4
{
    long long n00;                      // 0x00
};
struct Object_1408BE920_5
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
};
struct Interface_1408BE920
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
    virtual void vf20(void*);
};

void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
void* sub_00000001408BF0E0(void*, void*, void*, float, float, void*);   // 0x00000001408BF0E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CDD70(void*, void*);   // 0x00000001415CDD70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001408BE920
void sub_00000001408BE920(Object_1408BE920_1* pArg1, float fArg2, float fArg3)
{
    if (!GetItemInCursor())
    {
        return;
    }
    float fLocal1 = 0.200000003f;
    bool nLocal2 = -fLocal1 > fArg3;
    bool nLocal3 = fArg3 > fLocal1;
    bool nLocal4 = -fLocal1 > fArg2;
    bool nLocal5 = fArg2 > fLocal1;
    void* pLocal6 = sub_000000014158F8B0();
    Object_1408BE920 tLocal8;
    void* pLocal7 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, (Object_14088DC80_3*)(&tLocal8));
    if (pLocal7)
    {
        unsigned char nLocal9 = 1;
        unsigned char nLocal10 = 1;
        sub_0000000140A42040(pLocal7, &nLocal9, &nLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
        void* pLocal11;
        *(int*)((char*)&pLocal11 + 0) = 0;
        (*(int*)((char*)&pLocal11 + 4)) = 0;
        Object_1408BE920_2 tLocal13;
        sub_000000014040D670((Object_14040D670*)(&tLocal13), pLocal11, pArg1->p628);
        if (nLocal5)
        {
            tLocal13.n00 = tLocal8.n00 + (!nLocal2 && !nLocal3 ? nLocal9 : 1);
            tLocal13.n08 = *(int*)((char*)pArg1 + 1576) - tLocal13.n00;
        }
        else
        {
            if (nLocal4)
            {
                tLocal13.n08 = tLocal8.n00 + (!nLocal2 && !nLocal3 ? 0 : nLocal9 / 2);
            }
        }
        if (nLocal3)
        {
            tLocal13.n04 = tLocal8.n04 + (!nLocal4 && !nLocal5 ? nLocal10 : 1);
            tLocal13.n0C = *(int*)((char*)pArg1 + 1580) - tLocal13.n04;
        }
        else
        {
            if (nLocal2)
            {
                tLocal13.n0C = tLocal8.n04 + (!nLocal4 && !nLocal5 ? 0 : nLocal10 / 2);
            }
        }
        Object_1408BE920_3 tLocal14;
        *(void**)&tLocal14.f00 = sub_00000001403916E0((Object_1403916E0_1*)(&tLocal8));
        if (pArg1->n626)
        {
            *(float*)&*(int*)((char*)&tLocal14 + 0) = (float)(unsigned int)UnitGetGameX((UNIT*)pLocal7) + (float)(nLocal9 - 1) / 2.0f;
            *(float*)&*(int*)((char*)&tLocal14 + 4) = (float)(unsigned int)UnitGetGameY((UNIT*)pLocal7) + (float)(nLocal10 - 1) / 2.0f;
        }
        void* pLocal15;
        *(long long*)((char*)&tLocal8 + 0) = ((Object_1408BE920_4*)sub_00000001408BF0E0(pArg1, &pLocal15, &tLocal14, fArg2, fArg3, &tLocal13))->n00;
        if (tLocal8.n00 != -1 && tLocal8.n04 != -1)
        {
            ((Interface_1408BE920*)pArg1)->vf20((void*)(*(long long*)((char*)&tLocal8 + 0)));
            void* pLocal16 = (void*)TIME_GetNanoseconds();
            sub_00000001406AC8E0(&pArg1->n5E8, &pLocal16);
        }
    }
    if (!pLocal7 || tLocal8.n00 == -1)
    {
        if (nLocal2)
        {
            sub_00000001415CDD70(pLocal6, sub_00000001406A3DB0(pArg1));
            return;
        }
        if (nLocal3)
        {
            sub_00000001415CDD70(pLocal6, &((Object_1408BE920_5*)sub_00000001406A3DB0(pArg1))->n30);
            return;
        }
        if (nLocal4)
        {
            sub_00000001415CDD70(pLocal6, &((Object_1408BE920_5*)sub_00000001406A3DB0(pArg1))->n60);
            return;
        }
        if (nLocal5)
        {
            sub_00000001415CDD70(pLocal6, &((Object_1408BE920_5*)sub_00000001406A3DB0(pArg1))->n90);
        }
    }
}
