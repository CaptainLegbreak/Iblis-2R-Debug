// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142EF4420_1;
struct Object_14103D180;
struct Object_14103D180_1;
struct Object_14103D180_2;
struct Object_14103D180_3;
struct Object_14103D180_4;
struct Object_14103D180_5;
struct Object_14103D180_6;
struct Object_14103D180_7;
struct Object_14103D180_8;
struct Object_14103D180_9;
struct Object_14103D180
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
};
struct Object_14103D180_1
{
    Object_14103D180_9* p00;            // 0x00
};
struct Object_14103D180_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
};
struct Object_14103D180_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14103D180_4
{
    int _unk0x00[3];
};
struct Object_14103D180_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14103D180_6
{
    void* p00;                          // 0x00
};
struct Object_14103D180_7
{
    void* p00;                          // 0x00
};
struct Object_14103D180_8
{
    void* p00;                          // 0x00
};
struct Object_14103D180_9
{
    void* p00;                          // 0x00
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void* sub_0000000141007420(void*, void*, int, int, int, unsigned char, unsigned char);   // 0x0000000141007420
void sub_00000001410153C0(void*);   // 0x00000001410153C0
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_000000014101F830(void*);   // 0x000000014101F830
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}
void sub_0000000142EF4420(Object_142EF4420_1*, void*, void*, void*);   // 0x0000000142EF4420

// 0x000000014103D180
void sub_000000014103D180(Object_14103D180_1* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, Object_14103D180_8* pArg7, Object_14103D180_6* pArg8, unsigned char nArg9)
{
    Object_14103D180 tLocal1;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0x1007;
    tLocal1.n10 = 0;
    tLocal1.n14 = 0;
    tLocal1.n18 = 0;
    __stosb((unsigned char*)(&tLocal1.n20), 0, 8);
    sub_000000014101D1C0(&tLocal1.n20);
    tLocal1.n14 = sub_00000001403D26B0(pArg6);
    sub_000000014101EE10(&tLocal1.n20, (void*)"Cutscene upload");
    if (!pArg1->p00)
    {
        pArg1->p00 = (Object_14103D180_9*)sub_0000000141007420(pArg5, pArg6, nArg2, nArg3, nArg4, nArg9, (unsigned char)D2HDGetHDRendererOn());
        return;
    }
    Object_14103D180_2 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = nArg4;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    Object_14103D180_3 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    *(Object_14103D180_4*)(&tLocal2.n10) = *(Object_14103D180_4*)(&tLocal3);
    Object_14103D180_5 tLocal4;
    tLocal4.n00 = nArg2;
    tLocal4.n04 = nArg3;
    tLocal4.n08 = 1;
    *(Object_14103D180_4*)(&tLocal2.n1C) = *(Object_14103D180_4*)(&tLocal4);
    tLocal1.p28 = pArg8->p00;
    PrismContext::GetThreadLoadingFrameBundle(tLocal1.p28, &tLocal1.n38);
    tLocal1.p30 = ((Object_14103D180_7*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal1.n38)))->p00;
    tLocal1.p00 = tLocal1.p30;
    if (false)
    {
        sub_00000001410153C0(&tLocal1);
    }
    sub_0000000142EF4420((Object_142EF4420_1*)tLocal1.p00, pArg7->p00, pArg1->p00->p00, &tLocal2);
    if (false)
    {
        sub_00000001410153C0(&tLocal1);
    }
    sub_000000014101DBA0(&tLocal1.n38);
}
