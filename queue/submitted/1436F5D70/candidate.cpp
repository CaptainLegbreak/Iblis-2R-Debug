// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
extern "C" __declspec(dllimport) void __stdcall AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
struct Object_140539230;
struct tagRECT;
struct Object_1436F3980;
struct Object_1436FB9A0;
struct Object_1436FC8A0;
struct Object_1436FE720;
struct Object_1436F5D70;
struct Object_1436F5D70_1;
struct Object_1436F5D70_2;
struct Object_1436F5D70_3;
struct Pair32 { int x, y; };
struct Object_1436F5D70
{
    long long _unk0x00[2];
};
struct Object_1436F5D70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    Object_1436F5D70_3* p40;                // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
};
struct Part0_tLocal1_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Part2_tLocal1_1
{
    int n14;                                // 0x00
};
struct Part3_tLocal1_1
{
    int n18;                                // 0x00
};
struct Part4_tLocal1_1
{
    int n1C;                                // 0x00
};
struct Part5_tLocal1_1
{
    int n20;                                // 0x00
};
struct Part6_tLocal1_1
{
    int n24;                                // 0x00
};
struct Part7_tLocal1_1
{
    int n28;                                // 0x00
};
struct Part8_tLocal1_1
{
    int n2C;                                // 0x00
};
struct Part9_tLocal1_1
{
    void* p30;                              // 0x00
};
struct Part10_tLocal1_1
{
    int n38;                                // 0x00
    int n3C;                                // 0x04
};
struct Part11_tLocal1_1
{
    Object_1436F5D70_3* p40;                // 0x00
};
struct Part12_tLocal1_1
{
    void* p48;                              // 0x00
};
struct Part13_tLocal1_1
{
    void* p50;                              // 0x00
};
struct Part14_tLocal1_1
{
    void* p58;                              // 0x00
};
struct Part15_tLocal1_1
{
    void* n60;                              // 0x00
};
struct Part16_tLocal1_1
{
    void* n68;                              // 0x00
};
struct Part17_tLocal1_1
{
    long long n70;                          // 0x00
    long long _pad0[1];
    long long n80;                          // 0x10
    long long _pad1[1];
    int n90;                                // 0x20
    int n94;                                // 0x24
    int n98;                                // 0x28
    int n9C;                                // 0x2C
    int nA0;                                // 0x30
    int nA4;                                // 0x34
    int nA8;                                // 0x38
    int nAC;                                // 0x3C
};
struct Object_1436F5D70_2
{
    void* p00;                              // 0x00
};
struct Object_1436F5D70_3
{
    char _unk0x00[0x5C];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x5D];
    unsigned char nBA;                      // 0xBA
};

void* Vec_1436ECC70(void*, int, int);   // 0x0000000140442DE0
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
int sub_00000001436F2640(tagRECT*, int, int, int);   // 0x00000001436F2640
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
unsigned char sub_00000001436F3980(void*, Object_1436F3980*, int);   // 0x00000001436F3980
void sub_00000001436F5D10(void*, void*);   // 0x00000001436F5D10
void* sub_00000001436FB9A0(Object_1436FB9A0*, void*, void*);   // 0x00000001436FB9A0
void* sub_00000001436FC8A0(Object_1436FC8A0*, void*);   // 0x00000001436FC8A0
void* sub_00000001436FCAC0(void*, void*, void*);   // 0x00000001436FCAC0
void* sub_00000001436FE720(Object_1436FE720*, void**);   // 0x00000001436FE720
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
int sub_00000001436FEA60(void*);   // 0x00000001436FEA60
int sub_00000001436FEAA0(void*);   // 0x00000001436FEAA0
int sub_00000001436FEAE0(void*);   // 0x00000001436FEAE0
int sub_00000001436FEB10(void*);   // 0x00000001436FEB10

// 0x00000001436F5D70
void sub_00000001436F5D70(void* pArg1, void* pArg2, void* pArg3)
{
    Part0_tLocal1_1 tLocal1;
    Part2_tLocal1_1 tLocal1p2;
    Part3_tLocal1_1 tLocal1p3;
    Part4_tLocal1_1 tLocal1p4;
    Part5_tLocal1_1 tLocal1p5;
    Part6_tLocal1_1 tLocal1p6;
    Part7_tLocal1_1 tLocal1p7;
    Part8_tLocal1_1 tLocal1p8;
    Part9_tLocal1_1 tLocal1p9;
    Part10_tLocal1_1 tLocal1p10;
    Part11_tLocal1_1 tLocal1p11;
    Part12_tLocal1_1 tLocal1p12;
    Part13_tLocal1_1 tLocal1p13;
    Part14_tLocal1_1 tLocal1p14;
    Part15_tLocal1_1 tLocal1p15;
    Part16_tLocal1_1 tLocal1p16;
    Part17_tLocal1_1 tLocal1p17;
    *(Object_1436F5D70*)(&tLocal1p17.n90) = *(Object_1436F5D70*)pArg2;
    tLocal1p4.n1C = GetWindowLongW(pArg1, -16);
    tLocal1p3.n18 = GetMenu(pArg1) != 0;
    tLocal1p2.n14 = GetWindowLongW(pArg1, -20);
    if (!sub_00000001436F2640((tagRECT*)(&tLocal1p17.n90), tLocal1p4.n1C, tLocal1p3.n18, tLocal1p2.n14))
    {
        return;
    }
    tLocal1p13.p50 = ((Object_1436F5D70_2*)sub_0000000140539230((Object_140539230*)(&tLocal1p15.n60), tLocal1p17.n90, tLocal1p17.n94))->p00;
    tLocal1p12.p48 = ((Object_1436F5D70_2*)sub_0000000140539230((Object_140539230*)(&tLocal1p16.n68), tLocal1p17.n98, tLocal1p17.n9C))->p00;
    sub_00000001436FB9A0((Object_1436FB9A0*)(&tLocal1), tLocal1p13.p50, tLocal1p12.p48);
    tLocal1p9.p30 = tLocal1.p08;
    int nLocal2 = 0;
    if (pArg3 == (void*)1 || pArg3 == (void*)2)
    {
        nLocal2 = 1;
    }
    else
    {
        if (pArg3 == (void*)3 || pArg3 == (void*)6)
        {
            nLocal2 = 2;
        }
    }
    if (!sub_00000001436F3980(pArg1, (Object_1436F3980*)(&tLocal1p9.p30), nLocal2))
    {
        return;
    }
    tLocal1p14.p58 = sub_00000001436FCAC0(&tLocal1p17.n70, &tLocal1.p08, &tLocal1p9.p30);
    Pair32 tLocal3;
    sub_00000001436FC8A0((Object_1436FC8A0*)tLocal1p14.p58, &tLocal3.x);
    if (pArg3 == (void*)1 || pArg3 == (void*)2)
    {
        tLocal3.y = tLocal3.y / 2;
        if (pArg3 == (void*)2)
        {
            tLocal3.x = 0;
        }
        sub_00000001436FE720((Object_1436FE720*)(&tLocal1), (void**)(&tLocal3));
    }
    else
    {
        if (pArg3 == (void*)3 || pArg3 == (void*)6)
        {
            tLocal3.x = tLocal3.x / 2;
            if (pArg3 == (void*)6)
            {
                tLocal3.y = 0;
            }
            sub_00000001436FE720((Object_1436FE720*)(&tLocal1), (void**)(&tLocal3));
        }
        else
        {
            if (pArg3 == (void*)1 || pArg3 == (void*)4 || pArg3 == (void*)7)
            {
                tLocal1.n00 += tLocal3.x;
            }
            if (pArg3 == (void*)3 || pArg3 == (void*)4 || pArg3 == (void*)5)
            {
                tLocal1.n04 += tLocal3.y;
            }
        }
    }
    tLocal1.p08 = tLocal1p9.p30;
    tLocal1p17.nA0 = sub_00000001436FEAE0(&tLocal1);
    tLocal1p17.nA4 = sub_00000001436FEB10(&tLocal1);
    tLocal1p17.nA8 = sub_00000001436FEA60(&tLocal1);
    tLocal1p17.nAC = sub_00000001436FEAA0(&tLocal1);
    AdjustWindowRectEx(&tLocal1p17.nA0, tLocal1p4.n1C, tLocal1p3.n18, tLocal1p2.n14);
    tLocal1p6.n24 = GetSystemMetrics(59);
    tLocal1p5.n20 = GetSystemMetrics(60);
    Vec_1436ECC70(&tLocal1p10.n38, tLocal1p6.n24, tLocal1p5.n20);
    tLocal1p7.n28 = tLocal1p17.nAC - tLocal1p17.nA4;
    tLocal1p8.n2C = tLocal1p17.nA8 - tLocal1p17.nA0;
    if (tLocal1p7.n28 < tLocal1p10.n3C && tLocal1p8.n2C < tLocal1p10.n38)
    {
        *(Object_1436F5D70*)(&tLocal1p17.n80) = *(Object_1436F5D70*)(&tLocal1p17.nA0);
        sub_00000001436F5D10(pArg1, &tLocal1p17.n80);
        *(Object_1436F5D70*)pArg2 = *(Object_1436F5D70*)(&tLocal1p17.nA0);
        return;
    }
    tLocal1p11.p40 = (Object_1436F5D70_3*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
    if (tLocal1p11.p40->nBA)
    {
        *(Object_1436F5D70*)pArg2 = *(Object_1436F5D70*)(&tLocal1p11.p40->n5C);
    }
}
