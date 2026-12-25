// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_14295A9B0;
struct Object_14295A9B0_1;
struct Object_14295A9B0_2;
struct Object_14295A9B0_3;
struct Object_14295A9B0_4;
struct Object_14295A9B0_5;
struct Object_14295A9B0_6;
struct Object_14295A9B0_7;
struct Object_14295A9B0_8;
struct Object_14295A9B0
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x4B];
    unsigned char n11C;                 // 0x11C
};
struct Object_14295A9B0_1
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x627];
    unsigned char n1B90;                // 0x1B90
};
struct Object_14295A9B0_2
{
    Object_14295A9B0_2() = default; Object_14295A9B0_2(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int n14;                            // 0x14
};
struct Object_14295A9B0_3
{
    char _unk0x00[0x3C];
    float f3C;                          // 0x3C
    char _unk0x40[0xC];
    float f4C;                          // 0x4C
    float f50;                          // 0x50
};
struct Object_14295A9B0_4
{
    void* p00;                          // 0x00
};
struct Object_14295A9B0_5
{
    Object_14295A9B0_5() = default; Object_14295A9B0_5(int);
    int _unk0x00;
    float f04;                          // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
    float f10;                          // 0x10
    float f14;                          // 0x14
};
struct Object_14295A9B0_6
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_14295A9B0_7
{
    long long _unk0x00[2];
};
struct Object_14295A9B0_8
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void sub_000000014298BCC0(int*);   // 0x000000014298BCC0
void* sub_000000014298C300();   // 0x000000014298C300
void* sub_000000014298C530(void*, void*);   // 0x000000014298C530
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000142996520();   // 0x0000000142996520
void sub_0000000142996A50();   // 0x0000000142996A50
float sub_0000000142997330();   // 0x0000000142997330
int sub_0000000142997610(void*);   // 0x0000000142997610
bool sub_0000000142999E40(void*, void*);   // 0x0000000142999E40
bool sub_000000014299A5C0(int, void*, int);   // 0x000000014299A5C0
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A5160(void*, void*, float, float);   // 0x00000001429A5160
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090

// 0x000000014295A9B0
bool sub_000000014295A9B0(void* pArg1, Object_14295A9B0_4* pArg2)
{
    Object_14295A9B0_1* pLocal1 = (Object_14295A9B0_1*)GImGui_00000001434F0E50;
    Object_14295A9B0* pLocal2 = (Object_14295A9B0*)sub_000000014298C300();
    if (pLocal2->n83)
    {
        return false;
    }
    Object_14295A9B0_3* pLocal3 = (Object_14295A9B0_3*)(&pLocal1->n1568);
    Object_14295A9B0_2 tLocal4;
    tLocal4.n14 = sub_0000000142997610(pArg1);
    sub_000000014299A6C0(&tLocal4, pArg1, 0, 1, -1.0f);
    tLocal4.f08 = sub_0000000142997330() * 7.4000001f + pLocal3->f4C;
    tLocal4.f0C = sub_0000000142996520();
    void* pLocal5 = pArg2->p00;
    void* pLocal6 = pLocal5;
    Object_14295A9B0_5 tLocal7;
    sub_00000001429A5160(&tLocal7.f10, pLocal6, tLocal4.f0C, tLocal4.f08);
    void* pLocal8;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal8), tLocal7.f10, sub_000000014295ECB0(tLocal7.f14, tLocal4.f04));
    void* pLocal9;
    sub_000000014298B1B0(&tLocal7, &pLocal2->nD0, sub_000000014295E650(&pLocal9, (Object_14295E650*)(&pLocal2->nD0), (Object_14295E650_1*)(&pLocal8)));
    void* pLocal12;
    Object_14295A9B0_6 tLocal10;
    void* pLocal11;
    sub_000000014298B1B0(&tLocal10, &tLocal7, sub_000000014295E650(&pLocal11, (Object_14295E650*)(&tLocal7.f08), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), tLocal4.f00 > 0.0f ? pLocal3->f50 + tLocal4.f00 : 0.0f, 0.0f)));
    *(Object_14295A9B0_7*)(&pLocal2->n11C) = *(Object_14295A9B0_7*)(&tLocal10);
    sub_000000014298BCC0((int*)(&pLocal1->n1B90));
    if (!sub_0000000142999E40(&tLocal10, &tLocal10.n08))
    {
        tLocal4.f10 = pLocal3->f3C;
        void* pLocal14;
        void* pLocal13 = sub_000000014298C530(&tLocal10, &pLocal14);
        sub_00000001429A4890((Object_1429A4890_1*)pLocal13, tLocal4.f10);
        sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal10), 0, (Object_1429A4B20_1*)(&tLocal7));
        return false;
    }
    sub_0000000142996A50();
    if (tLocal4.f00 > 0.0f)
    {
        void* pLocal15;
        sub_00000001429A8090(((Object_14295A9B0_8*)sub_00000001403D4670((Object_1403D4670*)(&pLocal15), tLocal7.f08 + pLocal3->f50, tLocal7.f04 + pLocal3->f3C))->p00, (long long)pArg1, 0, 1);
    }
    void* pLocal16;
    sub_000000014299A5C0(tLocal4.n14, sub_000000014298C530(&tLocal7, &pLocal16), 0);
    return true;
}
