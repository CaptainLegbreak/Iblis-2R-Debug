#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437221D0;
struct Object_143722860;
struct Object_143724DC0;
struct Object_143724DC0_1;
struct Object_14371F3D0;
struct Object_14371F3D0_1;
struct Object_14371F3D0_2;
struct Object_14371F3D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14371F3D0_1
{
    long long _unk0x00[4];
};
struct Object_14371F3D0_2
{
    void* _unk0x00[2];
};

void sub_000000014371EA90(void*, void*, void*);   // 0x000000014371EA90
void sub_000000014371EB10(void*, void*, void*);   // 0x000000014371EB10
void* sub_000000014371FAE0(void*, void*);   // 0x000000014371FAE0
void* sub_0000000143720100(void*);   // 0x0000000143720100
void* sub_0000000143720380(void*, void*);   // 0x0000000143720380
void* sub_0000000143721740(void**, void*);   // 0x0000000143721740
void* sub_00000001437221D0(Object_1437221D0*, void*);   // 0x00000001437221D0
void sub_00000001437225C0(void*);   // 0x00000001437225C0
void* sub_0000000143722760(void*);   // 0x0000000143722760
void sub_0000000143722860(Object_143722860*);   // 0x0000000143722860
bool sub_0000000143723070(void*);   // 0x0000000143723070
void sub_0000000143724DC0(Object_143724DC0_1*, Object_143724DC0*);   // 0x0000000143724DC0
void* sub_0000000143725180(void**);   // 0x0000000143725180
void* sub_0000000143725200(void*);   // 0x0000000143725200
void* sub_0000000143725240();   // 0x0000000143725240

// 0x000000014371F3D0
void* sub_000000014371F3D0(Object_14371F3D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143721740(&pLocal1, &pArg1->n08);
    if (pArg1->p00)
    {
        sub_000000014371EB10(pArg3, pArg2, &pArg1->p00);
        sub_0000000143722860((Object_143722860*)(&pLocal1));
        return pArg2;
    }
    sub_0000000143722860((Object_143722860*)(&pLocal1));
    Object_14371F3D0_2 tLocal3;
    Object_14371F3D0_1 tLocal2;
    sub_00000001437221D0((Object_1437221D0*)(&tLocal2), sub_0000000143720100(&tLocal3));
    void* pLocal4;
    sub_000000014371FAE0(&pLocal4, &tLocal2);
    void* pLocal6;
    bool nLocal5 = !sub_0000000143723070(sub_0000000143720380(&pLocal4, &pLocal6));
    sub_00000001437225C0(&pLocal6);
    if (nLocal5)
    {
        sub_000000014371EA90(pArg3, pArg2, &pLocal4);
        sub_0000000143722760(&pLocal4);
        return pArg2;
    }
    void* pLocal7;
    sub_0000000143721740(&pLocal7, &pArg1->n08);
    if (!_InterlockedCompareExchangePointer((void* volatile*)&pArg1->p00, (void*)sub_0000000143725200(&pLocal4), nullptr))
    {
        sub_0000000143725180(&pLocal4);
        void* pLocal9 = sub_0000000143725240();
        sub_0000000143724DC0((Object_143724DC0_1*)pLocal9, (Object_143724DC0*)pArg1);
    }
    sub_000000014371EB10(pArg3, pArg2, &pArg1->p00);
    sub_0000000143722860((Object_143722860*)(&pLocal7));
    sub_0000000143722760(&pLocal4);
    return pArg2;
    return sub_0000000143722760(&pLocal4);
}
