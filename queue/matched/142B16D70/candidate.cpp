// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2Record141374A40Strc;
struct Object_140534880_2;
struct Object_140534DF0;
struct Object_1411104E0_1;
struct Object_142B16D70;
struct Object_142B16D70;
struct Object_142B16D70_2;
struct Object_142B16D70_2;
struct Object_142B16D70_4;
struct Object_142B16D70_2;
struct Object_142B16D70_6;
struct Object_142B16D70_7;
struct Object_142B16D70_2;
struct Object_142B16D70_9;
struct Object_142B16D70_2;
struct Object_142B16D70_11;
struct Object_142B16D70_2;
struct Object_142B16D70
{
    long long _unk0x00[2];
};
struct Object_142B16D70_2
{
    int _unk0x00[3];
};
struct Object_142B16D70_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142B16D70_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
};
struct Object_142B16D70_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142B16D70_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142B16D70_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

Object_142B16D70 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
Object_142B16D70_2 sub_0000000140534DF0(Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0
// iblis: differs it hands back a struct
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
Object_142B16D70_2 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void sub_00000001410CA6F0(void*, void*, void*, int);   // 0x00000001410CA6F0
Object_142B16D70_2 sub_00000001411104E0(float, Object_1411104E0_1*);   // 0x00000001411104E0
// iblis: differs it hands back a struct
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000142B16D70
void sub_0000000142B16D70(void* pArg1, float fArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142B78350();
    Object_142B16D70 tLocal2 = sub_0000000140534BF0((void*)"", 45.0f);
    int nLocal3 = 25;
    float fLocal4 = 0.0399999991f;
    Object_142B16D70_2 tLocal5;
    tLocal5 = *(Object_142B16D70_2*)pArg3;
    int nLocal6 = 0;
    for (; nLocal6 < 25; ++nLocal6)
    {
        Object_142B16D70_4 tLocal7;
        tLocal7.f00 = 0.0f;
        tLocal7.f04 = -0.5f;
        tLocal7.f08 = 0.0f;
        Object_142B16D70_2 tLocal8;
        tLocal8 = *(Object_142B16D70_2*)(&tLocal7);
        Object_142B16D70_6 tLocal9;
        *(Object_142B16D70_2*)(&tLocal9) = sub_0000000140534DF0((Object_140534DF0*)(&tLocal2), (Object_140534880_2*)&(const Object_142B16D70_2&)sub_000000014106B7E0((void*)&(const Object_142B16D70_2&)sub_00000001411104E0((float)nLocal6 * 0.0399999991f * fArg2, (Object_1411104E0_1*)(&tLocal8)), pArg1));
        Object_142B16D70_7 tLocal10;
        tLocal10.f00 = 0.5f;
        tLocal10.f04 = 0.0f;
        tLocal10.f08 = 0.0f;
        Object_142B16D70_2 tLocal11;
        tLocal11 = *(Object_142B16D70_2*)(&tLocal10);
        *(Object_142B16D70_2*)(&tLocal9.n0C) = sub_0000000140534DF0((Object_140534DF0*)(&tLocal2), (Object_140534880_2*)&(const Object_142B16D70_2&)sub_000000014106B7E0((void*)&(const Object_142B16D70_2&)sub_00000001411104E0((float)nLocal6 * 0.0399999991f * fArg2, (Object_1411104E0_1*)(&tLocal11)), pArg1));
        Object_142B16D70_9 tLocal12;
        tLocal12.f00 = 0.0f;
        tLocal12.f04 = 0.5f;
        tLocal12.f08 = 0.0f;
        Object_142B16D70_2 tLocal13;
        tLocal13 = *(Object_142B16D70_2*)(&tLocal12);
        *(Object_142B16D70_2*)(&tLocal9.n18) = sub_0000000140534DF0((Object_140534DF0*)(&tLocal2), (Object_140534880_2*)&(const Object_142B16D70_2&)sub_000000014106B7E0((void*)&(const Object_142B16D70_2&)sub_00000001411104E0((float)nLocal6 * 0.0399999991f * fArg2, (Object_1411104E0_1*)(&tLocal13)), pArg1));
        Object_142B16D70_11 tLocal14;
        tLocal14.f00 = -0.5f;
        tLocal14.f04 = 0.0f;
        tLocal14.f08 = 0.0f;
        Object_142B16D70_2 tLocal15;
        tLocal15 = *(Object_142B16D70_2*)(&tLocal14);
        *(Object_142B16D70_2*)(&tLocal9.n24) = sub_0000000140534DF0((Object_140534DF0*)(&tLocal2), (Object_140534880_2*)&(const Object_142B16D70_2&)sub_000000014106B7E0((void*)&(const Object_142B16D70_2&)sub_00000001411104E0((float)nLocal6 * 0.0399999991f * fArg2, (Object_1411104E0_1*)(&tLocal15)), pArg1));
        sub_00000001410CA6F0(pLocal1, sub_00000001406E8540((D2Record141374A40Strc*)pArg4), &tLocal9, 0);
    }
}
