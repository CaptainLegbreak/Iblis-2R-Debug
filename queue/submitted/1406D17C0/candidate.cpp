// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Buffer;
struct D2Record141374A40Strc;
struct Object_1406CAC60;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1439BA750;
struct Object_1406D17C0;
struct Object_1406D17C0_1;
struct Object_1406D17C0_2;
struct Object_1406D17C0_3;
struct Object_1406D17C0_4;
struct Object_1406D17C0_5;
struct Object_1406D17C0_6;
struct Object_1406D17C0_2;
struct Object_1406D17C0_8;
struct Object_1406D17C0
{
    long long _unk0x00[24];
};
struct Object_1406D17C0_1
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    float f40;                          // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0xB];
};
struct Object_1406D17C0_2
{
    int _unk0x00[3];
};
struct Object_1406D17C0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
};
struct Object_1406D17C0_4
{
    void* p00;                          // 0x00
};
struct Object_1406D17C0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1406D17C0_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1406D17C0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern float g_0000000149E8B3C4;   // 0x0000000149E8B3C4
extern char g_0000000149E8BFF0[];   // 0x0000000149E8BFF0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
Object_1406D17C0_2 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
void* sub_00000001406CAC60(void*, void*, Object_1406CAC60*);   // 0x00000001406CAC60
Object_1406D17C0_2 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it hands back a struct
unsigned char sub_00000001406CC180(void*, int, Object_1406CAC60*, void*, Object_1406D17C0_2);   // 0x00000001406CC180
// iblis: differs a struct is passed by value
void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void* sub_00000001406E68B0(void*);   // 0x00000001406E68B0
Object_1406D17C0_2 sub_00000001406E6BF0(void*, float);   // 0x00000001406E6BF0
// iblis: differs it hands back a struct
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_0000000141566E10(void*);   // 0x0000000141566E10
float sub_0000000141567F30(void*);   // 0x0000000141567F30
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x00000001406D17C0
void sub_00000001406D17C0(Object_1406D17C0_3* pArg1, int nArg2, Object_1406D17C0_5* pArg3, void* pArg4)
{
    Object_1406D17C0 tLocal1;
    sub_00000001406CAC60(&tLocal1, pArg4, (Object_1406CAC60*)pArg3);
    if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E8BFF0, c_str(&tLocal1)))
    {
        FreeBuffer(*(Buffer*)(&tLocal1));
        return;
    }
    Object_1406D17C0_1 tLocal2;
    tLocal2.f00 = 2.0f;
    if (sub_00000001406CC180(pArg1->p00, nArg2, (Object_1406CAC60*)pArg3, pArg4, sub_00000001406CBE10(pArg4, ((Object_1406D17C0_4*)sub_00000001406E68B0(&pArg1->n08))->p00)))
    {
        tLocal2.f10 = 1.0f;
        tLocal2.f14 = 0.0f;
        tLocal2.f18 = 0.0f;
        *(Object_1406D17C0_2*)(&tLocal2.n04) = *(Object_1406D17C0_2*)(&tLocal2.f10);
    }
    else
    {
        if (sub_0000000140608580(&pArg3->n00, 0) || !sub_0000000141566E10(&pArg3->n00))
        {
            tLocal2.f20 = 1.0f;
            tLocal2.f24 = 0.5f;
            tLocal2.f28 = 0.0f;
            *(Object_1406D17C0_2*)(&tLocal2.n04) = *(Object_1406D17C0_2*)(&tLocal2.f20);
        }
        else
        {
            tLocal2.f30 = 0.0f;
            tLocal2.f34 = 0.5f;
            tLocal2.f38 = 1.0f;
            *(Object_1406D17C0_2*)(&tLocal2.n04) = *(Object_1406D17C0_2*)(&tLocal2.f30);
        }
    }
    void* pLocal3 = sub_0000000142B78350();
    void* pLocal4 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
    sub_00000001406D30F0(pLocal3, pLocal4, &tLocal2, 0);
    if (sub_000000014060C5D0(&pArg3->n00))
    {
        tLocal2.f40 = sub_0000000141567F30(&pArg3->n00) / g_0000000149E8B3C4;
        *(Object_1406D17C0_2*)(&tLocal2.n44) = sub_00000001406E6BF0(&tLocal2.n04, 2.0f);
        void* pLocal5 = sub_0000000142B78350();
        void* pLocal6 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
        sub_00000001406D30F0(pLocal5, pLocal6, &tLocal2.f40, 0);
    }
    __m128 nLocal7 = ((Object_1406D17C0_6*)sub_00000001406E8540((D2Record141374A40Strc*)pArg4))->n30;
    Object_1406D17C0_2 tLocal8 = sub_000000014046D230(&nLocal7);
    void* pLocal9 = pArg1->p18;
    Object_1406D17C0_8 tLocal10;
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal9, &tLocal8, (Object_142E6ECD0_6*)(&tLocal10));
    sub_00000001416D4E60((int)tLocal10.f00, (int)tLocal10.f04, (void*)"%s", c_str(&tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
