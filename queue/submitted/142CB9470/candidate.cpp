// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_1410CA130;
struct Object_142F66B40;
struct Object_142CB9470;
struct Object_142CB9470_1;
struct Object_142CB9470_2;
struct Object_142CB9470_3;
struct Object_142CB9470_4;
struct Object_142CB9470_5;
struct Object_142CB9470
{
    void* p00;                          // 0x00
};
struct Object_142CB9470_1
{
    void* p00;                          // 0x00
};
struct Object_142CB9470_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xB];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
};
struct Object_142CB9470_3
{
    int _unk0x00[3];
};
struct Object_142CB9470_4
{
    void* _unk0x00[2];
};
struct Object_142CB9470_5
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
// iblis: differs the types here are placeholders, and the code is the same
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CC2F60(void*);   // 0x0000000142CC2F60
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_000000014301F710(void*);   // 0x000000014301F710
void* sub_000000014402E450(void*, void*, void*);   // 0x000000014402E450
// iblis: differs the types here are placeholders, and the code is the same

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142CB9470
void sub_0000000142CB9470(void* pArg1, void* pArg2, Object_142CB9470* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142F66B40((Object_142F66B40*)pArg3->p00);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_0000000142B16620(pLocal1); ++nLocal2)
    {
        void* pLocal3 = sub_000000014301F710(((Object_142CB9470_1*)sub_000000014154A390(pLocal1, (void*)nLocal2))->p00);
        void* pLocal4 = sub_0000000142CC2F60(pLocal3);
        void* pLocal5 = sub_00000001406E8540((D2Record141374A40Strc*)pArg2);
        Object_142CB9470_2 tLocal6;
        sub_000000014402E450(pLocal4, &tLocal6.n60, pLocal5);
        __m128 nLocal7 = tLocal6.n60;
        Object_142CB9470_4 tLocal8;
        *(Object_142CB9470_3*)(&tLocal6.n10) = *(Object_142CB9470_3*)sub_000000014046D230((Object_14046D230_2*)(&tLocal8), &nLocal7);
        *(Object_142CB9470_3*)(&tLocal6.n30) = *(Object_142CB9470_3*)(&tLocal6.n10);
        __m128 nLocal9 = tLocal6.n70;
        Object_142CB9470_5 tLocal10;
        *(Object_142CB9470_3*)(&tLocal6.n20) = *(Object_142CB9470_3*)sub_000000014046D230((Object_14046D230_2*)(&tLocal10), &nLocal9);
        *(Object_142CB9470_3*)(&tLocal6.n3C) = *(Object_142CB9470_3*)(&tLocal6.n20);
        tLocal6.f00 = 0.681999981f;
        tLocal6.f04 = 0.0f;
        tLocal6.f08 = 0.819000006f;
        *(Object_142CB9470_3*)(&tLocal6.n48) = *(Object_142CB9470_3*)(&tLocal6);
        void* pLocal11 = sub_0000000142B78350();
        sub_00000001410CA130((Object_1410CA130*)pLocal11, g_000000014826EF50, &tLocal6.n30, 0);
    }
}
