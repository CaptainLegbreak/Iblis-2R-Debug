// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Object_1416D62F0_1;
struct Object_1416D2530;
struct Object_1416D2530;
struct Object_1416D2530_2;
struct Object_1416D2530_3;
struct Object_1416D2530_4;
struct Object_1416D2530
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    int n38;                            // 0x38
    char _unk0x3C[0x8];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    char _unk0x4C[0x54];
};
struct Object_1416D2530_2
{
    long long _unk0x00[2];
};
struct Object_1416D2530_3
{
    Object_1416D2530_3() = default; Object_1416D2530_3(int);
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1416D2530_4
{
    void* _unk0x00[2];
};

extern char g_0000000149A20BA0[];   // 0x0000000149A20BA0
// iblis: differs only its bytes are used here
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
float GetScale_14019F160();   // 0x000000014158F060
Object_1416D2530_2 sub_00000001416D2D70(int, int);   // 0x00000001416D2D70
// iblis: differs it hands back a struct
int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D62F0(void*, void*, Object_1416D62F0_1*, float, void*);   // 0x00000001416D62F0
void sub_00000001416D6450(void*, void*, void*, float);   // 0x00000001416D6450
void sub_00000001416EB5B0(void*, int, int, int, int, int);   // 0x00000001416EB5B0

// 0x00000001416D2530
void sub_00000001416D2530(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (sub_00000001416D2EF0())
    {
        Object_1416D2530 tLocal1;
        tLocal1 = *(Object_1416D2530*)g_0000000149A20BA0;
        tLocal1.n48 = 1;
        tLocal1.n38 = 2;
        tLocal1.n44 = 0;
        *(Object_1416D2530_2*)(&tLocal1.n08) = sub_00000001416D2D70(nArg6, nArg7);
        tLocal1.n28 = 1;
        tLocal1.n04 = 24;
        Object_1416D2530_3 tLocal2;
        tLocal2.n04 = 0x7FFFFFFF;
        tLocal2.n08 = 0x7FFFFFFF;
        sub_00000001416D62F0(pArg1, &tLocal1, (Object_1416D62F0_1*)(&tLocal2.n10), GetScale_14019F160(), &tLocal2.n04);
        int nLocal3 = tLocal2.n10;
        int nLocal4 = tLocal2.n14;
        int nLocal5 = nArg2;
        int nLocal6 = nArg3;
        int nLocal7 = nLocal5 + nLocal3;
        int nLocal8 = nLocal6 - nLocal4;
        sub_0000000141002B60(nLocal5, nLocal8, nLocal7, nLocal6, *(unsigned char*)&nArg4, nArg5, 1);
        tLocal2.f00 = GetScale_14019F160();
        Object_1416D2530_4 tLocal9;
        sub_000000014040D610((Object_14040D610*)(&tLocal9), nLocal5, nLocal8, nLocal3, nLocal4);
        sub_00000001416D6450(pArg1, &tLocal9, &tLocal1, tLocal2.f00);
        return;
    }
    sub_00000001416EB5B0(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
}
