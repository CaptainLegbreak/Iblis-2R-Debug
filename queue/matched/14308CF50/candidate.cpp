// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_1410CA130;
struct Object_143073110;
struct Object_14402E2D0;
struct Object_14308CF50;
struct Object_14308CF50_1;
struct Object_14308CF50_2;
struct Object_14308CF50_3;
struct Object_14308CF50_4;
struct Object_14308CF50_5;
struct Object_14308CF50_6;
struct Object_14308CF50_7;
struct Object_14308CF50_8;
struct Object_14308CF50_9;
struct Object_14308CF50_8;
struct Object_14308CF50_8;
struct Object_14308CF50_12;
struct Object_14308CF50_13;
struct Object_14308CF50_8;
struct Object_14308CF50
{
    void* p00;                          // 0x00
    Object_14308CF50_6* p08;            // 0x08
};
struct Object_14308CF50_1
{
    int n00;                            // 0x00
};
struct Object_14308CF50_2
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
struct Object_14308CF50_3
{
    int _unk0x00[3];
};
struct Object_14308CF50_4
{
    void* _unk0x00[2];
};
struct Object_14308CF50_5
{
    void* _unk0x00[2];
};
struct Object_14308CF50_6
{
    void* p00;                          // 0x00
};
struct Object_14308CF50_7
{
    char _unk0x00[0xD8];
    int nD8;                            // 0xD8
};
struct Object_14308CF50_8
{
    long long _unk0x00[8];
};
struct Object_14308CF50_9
{
    void* _unk0x00[8];
};
struct Object_14308CF50_12
{
    long long _unk0x00[16];
};
struct Object_14308CF50_13
{
    void* _unk0x00[8];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000143073110(Object_143073110*, int);   // 0x0000000143073110
void* sub_0000000143073190(void*, void*, int);   // 0x0000000143073190
void* sub_0000000143074D10(void*, void*, int);   // 0x0000000143074D10
void* sub_0000000143075730(void*, void*);   // 0x0000000143075730
void* sub_0000000143075940(void*, void*);   // 0x0000000143075940
void* sub_0000000143089FF0(void*, int);   // 0x0000000143089FF0
bool sub_000000014402E2D0(Object_14402E2D0*);   // 0x000000014402E2D0

// 0x000000014308CF50
void sub_000000014308CF50(Object_14308CF50* pArg1, int nArg2, void* pArg3, Object_14308CF50_1* pArg4)
{
    void* pLocal1 = pArg1->p00;
    if (sub_0000000143073110((Object_143073110*)pLocal1, pArg4->n00))
    {
        void* pLocal2 = pArg1->p00;
        Object_14308CF50_2 tLocal3;
        sub_0000000143073190(pLocal2, &tLocal3.n60, nArg2);
        if (sub_000000014402E2D0((Object_14402E2D0*)(&tLocal3.n60)))
        {
            tLocal3.f00 = 1.0f;
            tLocal3.f04 = 1.0f;
            tLocal3.f08 = 1.0f;
            *(Object_14308CF50_3*)(&tLocal3.n48) = *(Object_14308CF50_3*)(&tLocal3);
            __m128 nLocal4 = tLocal3.n60;
            Object_14308CF50_4 tLocal5;
            *(Object_14308CF50_3*)(&tLocal3.n10) = *(Object_14308CF50_3*)sub_000000014046D230((Object_14046D230_2*)(&tLocal5), &nLocal4);
            *(Object_14308CF50_3*)(&tLocal3.n30) = *(Object_14308CF50_3*)(&tLocal3.n10);
            __m128 nLocal6 = tLocal3.n70;
            Object_14308CF50_5 tLocal7;
            *(Object_14308CF50_3*)(&tLocal3.n20) = *(Object_14308CF50_3*)sub_000000014046D230((Object_14046D230_2*)(&tLocal7), &nLocal6);
            *(Object_14308CF50_3*)(&tLocal3.n3C) = *(Object_14308CF50_3*)(&tLocal3.n20);
            void* pLocal8 = pArg1->p08->p00;
            Object_14308CF50_7* pLocal9 = (Object_14308CF50_7*)sub_0000000143089FF0(pLocal8, nArg2);
            if (pLocal9)
            {
                int nLocal10 = pLocal9->nD8;
                void* pLocal11 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
                Object_14308CF50_8 tLocal13;
                Object_14308CF50_9 tLocal12;
                tLocal13 = *(Object_14308CF50_8*)sub_0000000143074D10(&tLocal12, pLocal11, nLocal10);
                Object_14308CF50_8 tLocal14;
                tLocal14 = tLocal13;
                void* pLocal15 = &tLocal14;
                Object_14308CF50_12 tLocal16;
                sub_0000000143075730(&tLocal16, pLocal15);
                Object_14308CF50_13 tLocal17;
                Object_14308CF50_8 tLocal18;
                tLocal18 = *(Object_14308CF50_8*)sub_0000000143075940(&tLocal17, &tLocal16);
                void* pLocal19 = sub_0000000142B78350();
                sub_00000001410CA130((Object_1410CA130*)pLocal19, &tLocal18, &tLocal3.n30, 0);
                return;
            }
            void* pLocal20 = sub_0000000142B78350();
            void* pLocal21 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
            sub_00000001410CA130((Object_1410CA130*)pLocal20, pLocal21, &tLocal3.n30, 0);
        }
    }
}
