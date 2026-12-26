// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14374FB40;
struct Object_1437556D0;
struct Object_143755930;
struct Object_143764AB0;
struct Object_143764AB0_1;
struct Object_143764AB0_2;
struct Object_143764AB0_3;
struct Object_143764AB0_4;
struct Object_143764AB0_5;
struct Object_143764AB0_6;
struct Object_143764AB0_7;
struct Object_143764AB0_8;
struct Object_143764AB0_9;
struct Object_143764AB0_10;
struct Object_143764AB0
{
    unsigned short n00;                 // 0x00
};
struct Object_143764AB0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    Object_143764AB0_4* p08;            // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned short n14;                 // 0x14
    unsigned short _unk0x16;
    Object_143764AB0_3* p18;            // 0x18
    double f20;                         // 0x20
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    unsigned short _unk0x2A;
    unsigned short n2C;                 // 0x2C
    unsigned short _unk0x2E;
    int n30;                            // 0x30
    int _unk0x34;
    Object_143764AB0_8* p38;            // 0x38
    int n40;                            // 0x40
    int _unk0x44;
    double f48;                         // 0x48
    double f50;                         // 0x50
    unsigned short n58;                 // 0x58
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[2];
    int _unk0x70;
    unsigned short n74;                 // 0x74
    unsigned short _unk0x76;
    unsigned short n78;                 // 0x78
    unsigned short _unk0x7A;
    unsigned short n7C;                 // 0x7C
    unsigned short _unk0x7E;
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int _unk0x98;
    int n9C;                            // 0x9C
    int _unk0xA0;
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    unsigned long long nD0;             // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    double fF0;                         // 0xF0
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    double f138;                        // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    double f180;                        // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
    void* p1C0;                         // 0x1C0
    double f1C8;                        // 0x1C8
    void* p1D0;                         // 0x1D0
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
    void* p1E8;                         // 0x1E8
    void* p1F0;                         // 0x1F0
    void* p1F8;                         // 0x1F8
    void* p200;                         // 0x200
    void* p208;                         // 0x208
    double f210;                        // 0x210
    void* p218;                         // 0x218
    void* p220;                         // 0x220
    void* p228;                         // 0x228
    void* p230;                         // 0x230
    void* p238;                         // 0x238
    void* _unk0x240[1];
    void* p248;                         // 0x248
    void* _unk0x250[2];
    void* p260;                         // 0x260
    void* p268;                         // 0x268
};
struct Object_143764AB0_2
{
    void* _unk0x00[90];
};
struct Object_143764AB0_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_143764AB0_4
{
    char _unk0x00[0x10];
    Object_143764AB0_5* p10;            // 0x10
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
};
struct Object_143764AB0_5
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143764AB0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143764AB0_7
{
    double f00;                         // 0x00
};
struct Object_143764AB0_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
    char n35;                           // 0x35
};
struct Object_143764AB0_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_143764AB0_9
{
    Object_143764AB0_10 a00[12];
};
struct Interface_143764AB0
{
    virtual void vf0();
    virtual void vf1(unsigned short, int);
};

extern char g_000000014826B908[];   // 0x000000014826B908
void sub_000000014374FB40(Object_14374FB40*, void*, void*);   // 0x000000014374FB40
bool sub_00000001437556D0(int, Object_1437556D0*, void*, unsigned char*);   // 0x00000001437556D0
bool sub_0000000143755840(unsigned short);   // 0x0000000143755840
int sub_0000000143755880(void*);   // 0x0000000143755880
void sub_0000000143755930(Object_143755930*);   // 0x0000000143755930
void sub_0000000143768890(void*);   // 0x0000000143768890
void sub_000000014376A390(void*, void*);   // 0x000000014376A390
void* sub_000000014376A8C0(void*);   // 0x000000014376A8C0
int sub_000000014376C120(void*);   // 0x000000014376C120
void* sub_000000014376C1A0(void*);   // 0x000000014376C1A0
void* sub_000000014376C220(void*);   // 0x000000014376C220
void sub_000000014376C450(void*);   // 0x000000014376C450
bool sub_000000014376CA70(void*);   // 0x000000014376CA70

// 0x0000000143764AB0
void sub_0000000143764AB0(Object_143764AB0* pArg1, Object_143764AB0_6* pArg2, unsigned char nArg3, void* pArg4)
{
    if (!pArg1 || !pArg1->n00)
    {
        return;
    }
    Object_143764AB0_1 tLocal1;
    tLocal1.p18 = (Object_143764AB0_3*)pArg1;
    Object_143764AB0_2 tLocal2;
    sub_0000000143768890(&tLocal2);
    tLocal1.p08 = 0;
    tLocal1.n29 = 0;
    tLocal1.n10 = 0;
    tLocal1.n00 = 0;
    while ((tLocal1.n14 = tLocal1.p18->n00, tLocal1.n14))
    {
        if (tLocal1.n29)
        {
            switch ((int)tLocal1.n14)
            {
            case 88:
            case 100:
            case 105:
            case 111:
            case 117:
            case 120:
                if (*(int*)tLocal1.p08) {}
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.p08->n2C = ((int*)g_000000014826B908)[tLocal1.p08->n30];
                tLocal1.n10 = 1;
                break;
            case 65:
            case 69:
            case 70:
            case 71:
            case 97:
            case 101:
            case 102:
            case 103:
                if (tLocal1.p08->n30)
                {
                    if (tLocal1.p08->n30 != 4)
                    {
                    }
                    else
                    {
#line 1492 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\format_impl.h"
                        D2_ASSERT_TEXT(!"format - long double not supported", "!\"format - long double not supported\"");
                    }
                }
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.p08->n2C = tLocal1.p08->n30 ? ((int*)g_000000014826B908)[tLocal1.p08->n30] : 10;
                tLocal1.n10 = 1;
                break;
            case 115:
                if (tLocal1.p08->n30)
                {
                    if (*(int*)tLocal1.p08) {}
                }
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.p08->n2C = 11;
                tLocal1.n10 = 1;
                break;
            case 99:
                if (tLocal1.p08->n30)
                {
                    if (*(int*)tLocal1.p08) {}
                }
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.p08->n2C = 1;
                tLocal1.n10 = 1;
                break;
            case 112:
                if (*(int*)tLocal1.p08) {}
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.p08->n2C = 13;
                tLocal1.n10 = 1;
                break;
            case 67:
                if (tLocal1.p08->n30)
                {
                    if (*(int*)tLocal1.p08) {}
                }
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.p08->n2C = 2;
                tLocal1.n10 = 1;
                break;
            case 83:
                if (tLocal1.p08->n30)
                {
                    if (*(int*)tLocal1.p08) {}
                }
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.p08->n2C = 12;
                tLocal1.n10 = 1;
                break;
            case 110:
                sub_000000014376C450(tLocal1.p08);
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.n10 = 1;
                break;
            case 45:
                if (sub_00000001437556D0(1, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1)))
                {
                    sub_000000014376C450(tLocal1.p08);
                    tLocal1.p08->n28 = tLocal1.n14;
                    tLocal1.n10 = 1;
                    break;
                }
                tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 1);
                break;
            case 43:
                sub_00000001437556D0(1, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 2);
                break;
            case 32:
                sub_00000001437556D0(1, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 8);
                break;
            case 35:
                sub_00000001437556D0(1, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 16);
                break;
            case 46:
                if (tLocal1.p08->n20 == -1)
                {
                    tLocal1.p08->n20 = 0;
                }
                tLocal1.n58 = tLocal1.p18->n02;
                if (!sub_0000000143755840(tLocal1.n58) && tLocal1.n58 != 42)
                {
                    tLocal1.p08->n24 = 0;
                }
                break;
            case 48:
                if (tLocal1.p08->n20 == -1)
                {
                    sub_00000001437556D0(1, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                    tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 4);
                    break;
                }
            case 42:
            case 49:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
                tLocal1.n28 = 0;
                if (tLocal1.n14 == 42)
                {
                    tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02);
                    tLocal1.n2C = tLocal1.p18->n00;
                    if (sub_0000000143755840(tLocal1.n2C))
                    {
                        tLocal1.n30 = sub_0000000143755880(&tLocal1.p18);
                        if (tLocal1.n30 == -1 || tLocal1.n30 > 12)
                        {
                            tLocal1.n00 = 1;
                            break;
                        }
                        --tLocal1.n30;
                        tLocal1.n2C = tLocal1.p18->n00;
                        if (tLocal1.n2C != 36)
                        {
                            tLocal1.n00 = 1;
                            break;
                        }
                        if (!nArg3)
                        {
                            tLocal1.n00 = 1;
                            break;
                        }
                        tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02);
                        tLocal1.n28 = 1;
                    }
                    else
                    {
                        tLocal1.n30 = -2;
                    }
                }
                else
                {
                    tLocal1.n30 = sub_0000000143755880(&tLocal1.p18);
                    if (tLocal1.n30 == -1)
                    {
                        tLocal1.n00 = 1;
                        break;
                    }
                }
                tLocal1.n2C = tLocal1.p18->n00;
                if (tLocal1.n2C == 36)
                {
                    if (sub_00000001437556D0(0, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1)))
                    {
                        break;
                    }
                    if (!nArg3)
                    {
                        tLocal1.n00 = 1;
                        break;
                    }
                    if (tLocal1.n30 > 12)
                    {
                        tLocal1.n00 = 1;
                        break;
                    }
                    tLocal1.p08->n35 = (unsigned char)(tLocal1.n30 - 1);
                }
                else
                {
                    if (tLocal1.n2C == 46)
                    {
                        if (sub_00000001437556D0(2, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1)))
                        {
                            break;
                        }
                        tLocal1.p08->n20 = tLocal1.n30;
                        if (tLocal1.n28)
                        {
                            tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 64);
                        }
                        tLocal1.p18 = (Object_143764AB0_3*)((char*)tLocal1.p18 - 2);
                    }
                    else
                    {
                        tLocal1.p18 = (Object_143764AB0_3*)((char*)tLocal1.p18 - 2);
                        if (tLocal1.p08->n20 != -1)
                        {
                            if (sub_00000001437556D0(3, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1)))
                            {
                                break;
                            }
                            tLocal1.p08->n24 = tLocal1.n30;
                            if (tLocal1.n28)
                            {
                                tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 128);
                            }
                        }
                        else
                        {
                            if (sub_00000001437556D0(2, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1)))
                            {
                                break;
                            }
                            tLocal1.p08->n20 = tLocal1.n30;
                            if (tLocal1.n28)
                            {
                                tLocal1.p08->n34 = (unsigned char)(tLocal1.p08->n34 | 64);
                            }
                        }
                    }
                }
                break;
            case 73:
                tLocal1.n74 = tLocal1.p18->n02;
                if (sub_0000000143755840(tLocal1.n74))
                {
                    tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02);
                    tLocal1.nB8 = sub_0000000143755880(&tLocal1.p18);
                    if (tLocal1.nB8 == 32)
                    {
                        tLocal1.p08->n30 = 7;
                    }
                    else
                    {
                        if (tLocal1.nB8 == 64)
                        {
                            tLocal1.p08->n30 = 8;
                        }
                        else
                        {
                            return;
                        }
                    }
                    tLocal1.p18 = (Object_143764AB0_3*)((char*)tLocal1.p18 - 2);
                }
                else
                {
                    tLocal1.p08->n30 = 6;
                }
                break;
            case 104:
                if (sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1)))
                {
                    break;
                }
                tLocal1.n78 = tLocal1.p18->n02;
                if (tLocal1.n78 == 104)
                {
                    tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02);
                    tLocal1.p08->n30 = 10;
                }
                else
                {
                    tLocal1.p08->n30 = 1;
                }
                break;
            case 108:
                if (sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1)))
                {
                    break;
                }
                tLocal1.n7C = tLocal1.p18->n02;
                if (tLocal1.n7C == 108)
                {
                    tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02);
                    tLocal1.p08->n30 = 3;
                }
                else
                {
                    tLocal1.p08->n30 = 2;
                }
                break;
            case 76:
                sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n30 = 4;
                break;
            case 113:
                sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n30 = 9;
                break;
            case 122:
                sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n30 = 11;
                break;
            case 116:
                sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n30 = 13;
                break;
            case 106:
                sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n30 = 12;
                break;
            case 119:
                sub_00000001437556D0(4, (Object_1437556D0*)tLocal1.p08, pArg1, (unsigned char*)(&tLocal1));
                tLocal1.p08->n30 = 2;
                break;
            case 37:
                tLocal1.p08->n18 = ((long long)((char*)tLocal1.p18 - (char*)tLocal1.p08->p10) >> 1) + 1;
                if (tLocal1.p08->n18 == 2)
                {
                    tLocal1.p08->n28 = tLocal1.n14;
                    tLocal1.p08->p10 = (Object_143764AB0_5*)(&tLocal1.p08->p10->n02);
                    tLocal1.n10 = 1;
                    break;
                }
            default:
                tLocal1.n00 = 1;
            }
            if (tLocal1.n00)
            {
                sub_000000014376C450(tLocal1.p08);
                tLocal1.p08->n28 = tLocal1.n14;
                tLocal1.n10 = 1;
                tLocal1.n00 = 0;
            }
            if (tLocal1.n10)
            {
                sub_0000000143755930((Object_143755930*)tLocal1.p08);
                if (!nArg3)
                {
                    if (tLocal1.p08->n20 == -2)
                    {
                        tLocal1.f20 = 0;
                        switch (7)
                        {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nBC = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nBC = *(int*)((char*)pArg2 + -8);
                            }
                            *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.nBC;
                            break;
                        case 5:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nC0 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nC0 = *(int*)((char*)pArg2 + -8);
                            }
                            *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.nC0;
                            break;
                        case 6:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pD8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pD8 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.pD8;
                            break;
                        case 7:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nC4 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nC4 = *(int*)((char*)pArg2 + -8);
                            }
                            *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.nC4;
                            break;
                        case 8:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pE0 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pE0 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.pE0;
                            break;
                        case 9:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pE8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pE8 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.pE8;
                            break;
                        case 10:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.fF0 = ((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.fF0 = *(double*)((char*)pArg2 + -8);
                            }
                            tLocal1.f20 = tLocal1.fF0;
                            break;
                        case 12:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pF8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.pF8 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.pF8;
                            break;
                        case 11:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p100 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p100 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p100;
                            break;
                        case 13:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p108 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p108 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p108;
                            break;
                        case 14:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p110 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p110 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p110;
                            break;
                        case 15:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p118 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p118 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p118;
                        }
                        tLocal1.p08->n20 = *(int*)((char*)&tLocal1 + 32);
                    }
                    if (tLocal1.p08->n24 == -2)
                    {
                        tLocal1.f20 = 0;
                        switch (7)
                        {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nC8 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.nC8 = *(int*)((char*)pArg2 + -8);
                            }
                            *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.nC8;
                            break;
                        case 5:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.n84 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.n84 = *(int*)((char*)pArg2 + -8);
                            }
                            *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.n84;
                            break;
                        case 6:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p120 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p120 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p120;
                            break;
                        case 7:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.n88 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.n88 = *(int*)((char*)pArg2 + -8);
                            }
                            *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.n88;
                            break;
                        case 8:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p128 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p128 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p128;
                            break;
                        case 9:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p130 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p130 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p130;
                            break;
                        case 10:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.f138 = ((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.f138 = *(double*)((char*)pArg2 + -8);
                            }
                            tLocal1.f20 = tLocal1.f138;
                            break;
                        case 12:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p140 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p140 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p140;
                            break;
                        case 11:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p148 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p148 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p148;
                            break;
                        case 13:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p150 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p150 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p150;
                            break;
                        case 14:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p158 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p158 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p158;
                            break;
                        case 15:
                            if (false)
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p160 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                            }
                            else
                            {
                                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                                tLocal1.p160 = (void*)(*(long long*)((char*)pArg2 + -8));
                            }
                            *(void**)&tLocal1.f20 = tLocal1.p160;
                        }
                        tLocal1.p08->n24 = *(int*)((char*)&tLocal1 + 32);
                    }
                    tLocal1.f20 = 0;
                    switch (tLocal1.p08->n2C)
                    {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.n8C = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.n8C = *(int*)((char*)pArg2 + -8);
                        }
                        *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.n8C;
                        break;
                    case 5:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.n90 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.n90 = *(int*)((char*)pArg2 + -8);
                        }
                        *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.n90;
                        break;
                    case 6:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p168 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p168 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p168;
                        break;
                    case 7:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.n94 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.n94 = *(int*)((char*)pArg2 + -8);
                        }
                        *(void**)&tLocal1.f20 = (void*)(long long)tLocal1.n94;
                        break;
                    case 8:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p170 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p170 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p170;
                        break;
                    case 9:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p178 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p178 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p178;
                        break;
                    case 10:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.f180 = ((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.f180 = *(double*)((char*)pArg2 + -8);
                        }
                        tLocal1.f20 = tLocal1.f180;
                        break;
                    case 12:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p188 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p188 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p188;
                        break;
                    case 11:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p190 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p190 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p190;
                        break;
                    case 13:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p198 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p198 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p198;
                        break;
                    case 14:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p1A0 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p1A0 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p1A0;
                        break;
                    case 15:
                        if (false)
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p1A8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                        }
                        else
                        {
                            pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                            tLocal1.p1A8 = (void*)(*(long long*)((char*)pArg2 + -8));
                        }
                        *(void**)&tLocal1.f20 = tLocal1.p1A8;
                    }
                    sub_000000014374FB40((Object_14374FB40*)tLocal1.p08, *(void**)&tLocal1.f20, pArg4);
                }
                else
                {
                    tLocal1.p08->n18 = ((long long)((char*)tLocal1.p18 - (char*)tLocal1.p08->p10) >> 1) + 1;
                    sub_000000014376A390(&tLocal2, tLocal1.p08);
                    tLocal1.p08 = 0;
                }
                tLocal1.n29 = 0;
                tLocal1.n10 = 0;
            }
        }
        else
        {
            if (tLocal1.n14 == 37)
            {
                tLocal1.n29 = 1;
                if (!tLocal1.p08)
                {
                    tLocal1.p08 = (Object_143764AB0_4*)sub_000000014376A8C0(&tLocal2);
#line 1888 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\format_impl.h"
                    D2_ASSERT_TEXT(tLocal1.p08, "curSpec");
                    if (!tLocal1.p08)
                    {
                        return;
                    }
                }
                if (tLocal1.p08)
                {
                    sub_000000014376C450(tLocal1.p08);
                    tLocal1.p08->p10 = (Object_143764AB0_5*)tLocal1.p18;
                }
            }
            else
            {
                if (!nArg3)
                {
                    ((Interface_143764AB0*)pArg4)->vf1(tLocal1.n14, 1);
                }
            }
        }
        tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02);
    }
    if (!nArg3)
    {
        return;
    }
    if (sub_000000014376CA70(&tLocal2))
    {
#line 1920 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\format_impl.h"
        D2_ASSERT_TEXT(!"format - ordered arg list must contain all values from 1 to the highest specified\n", "!\"format - ordered arg list must contain all values from 1 to the highest specified\\n\"");
        return;
    }
    tLocal1.n40 = 0;
    tLocal1.p38 = (Object_143764AB0_8*)sub_000000014376C1A0(&tLocal2);
    Object_143764AB0_9 tLocal3;
    for (; tLocal1.p38; tLocal1.p38 = (Object_143764AB0_8*)tLocal1.p38->p00)
    {
        while (tLocal1.p38->n35 >= tLocal1.n40)
        {
            tLocal1.nCC = tLocal1.p38->n35 == tLocal1.n40 ? tLocal1.p38->n2C : 7;
            tLocal1.f48 = 0;
            switch (tLocal1.nCC)
            {
            case 1:
            case 2:
            case 3:
            case 4:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.n9C = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.n9C = *(int*)((char*)pArg2 + -8);
                }
                *(void**)&tLocal1.f48 = (void*)(long long)tLocal1.n9C;
                break;
            case 5:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.nB4 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.nB4 = *(int*)((char*)pArg2 + -8);
                }
                *(void**)&tLocal1.f48 = (void*)(long long)tLocal1.nB4;
                break;
            case 6:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1B0 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1B0 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1B0;
                break;
            case 7:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.nA4 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.nA4 = *(int*)((char*)pArg2 + -8);
                }
                *(void**)&tLocal1.f48 = (void*)(long long)tLocal1.nA4;
                break;
            case 8:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1B8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1B8 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1B8;
                break;
            case 9:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1C0 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1C0 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1C0;
                break;
            case 10:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.f1C8 = ((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.f1C8 = *(double*)((char*)pArg2 + -8);
                }
                tLocal1.f48 = tLocal1.f1C8;
                break;
            case 12:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1D0 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1D0 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1D0;
                break;
            case 11:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1D8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1D8 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1D8;
                break;
            case 13:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1E0 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1E0 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1E0;
                break;
            case 14:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1E8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1E8 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1E8;
                break;
            case 15:
                if (false)
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1F0 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
                }
                else
                {
                    pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                    tLocal1.p1F0 = (void*)(*(long long*)((char*)pArg2 + -8));
                }
                *(void**)&tLocal1.f48 = tLocal1.p1F0;
            }
            *(long long*)&tLocal3.a00[tLocal1.n40] = (long long)(*(void**)&tLocal1.f48);
            ++tLocal1.n40;
        }
    }
    while ((unsigned int)sub_000000014376C120(&tLocal2) > (unsigned int)tLocal1.n40)
    {
        tLocal1.f50 = 0;
        switch (7)
        {
        case 1:
        case 2:
        case 3:
        case 4:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.nA8 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.nA8 = *(int*)((char*)pArg2 + -8);
            }
            *(void**)&tLocal1.f50 = (void*)(long long)tLocal1.nA8;
            break;
        case 5:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.nAC = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.nAC = *(int*)((char*)pArg2 + -8);
            }
            *(void**)&tLocal1.f50 = (void*)(long long)tLocal1.nAC;
            break;
        case 6:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p1F8 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p1F8 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p1F8;
            break;
        case 7:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.nB0 = *(int*)((char*)((void*)(*(long long*)((char*)pArg2 + -8))) + 0);
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.nB0 = *(int*)((char*)pArg2 + -8);
            }
            *(void**)&tLocal1.f50 = (void*)(long long)tLocal1.nB0;
            break;
        case 8:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p200 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p200 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p200;
            break;
        case 9:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p208 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p208 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p208;
            break;
        case 10:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.f210 = ((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.f210 = *(double*)((char*)pArg2 + -8);
            }
            tLocal1.f50 = tLocal1.f210;
            break;
        case 12:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p218 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p218 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p218;
            break;
        case 11:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p220 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p220 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p220;
            break;
        case 13:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p228 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p228 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p228;
            break;
        case 14:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p230 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p230 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p230;
            break;
        case 15:
            if (false)
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p238 = *(void**)&((Object_143764AB0_7*)*(long long*)((char*)pArg2 + -8))->f00;
            }
            else
            {
                pArg2 = (Object_143764AB0_6*)(&pArg2->n08);
                tLocal1.p238 = (void*)(*(long long*)((char*)pArg2 + -8));
            }
            *(void**)&tLocal1.f50 = tLocal1.p238;
        }
        *(long long*)&tLocal3.a00[tLocal1.n40] = (long long)(*(void**)&tLocal1.f50);
        ++tLocal1.n40;
    }
    tLocal1.p38 = (Object_143764AB0_8*)sub_000000014376C220(&tLocal2);
    tLocal1.p18 = (Object_143764AB0_3*)pArg1;
    while (tLocal1.p18->n00)
    {
        if (tLocal1.p38)
        {
            tLocal1.nD0 = (long long)((char*)tLocal1.p38->p10 - (char*)tLocal1.p18) >> 1;
            while ((tLocal1.p248 = (void*)tLocal1.nD0, --tLocal1.nD0, tLocal1.p248))
            {
                ((Interface_143764AB0*)pArg4)->vf1(tLocal1.n80, (tLocal1.n80 = tLocal1.p18->n00, tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02), tLocal1.p260 = tLocal1.p18, 1));
            }
            if (tLocal1.p38->n35 != -1)
            {
                if (tLocal1.p38->n34 & 64)
                {
                    tLocal1.p38->n20 = tLocal3.a00[tLocal1.p38->n20].n00;
                }
                if (tLocal1.p38->n34 & 128)
                {
                    tLocal1.p38->n24 = tLocal3.a00[tLocal1.p38->n24].n00;
                }
                sub_000000014374FB40((Object_14374FB40*)tLocal1.p38, (void*)(*(long long*)&tLocal3.a00[(unsigned int)tLocal1.p38->n35]), pArg4);
            }
            tLocal1.p18 = (Object_143764AB0_3*)((short*)tLocal1.p18 + (tLocal1.p38->n18));
            tLocal1.p38 = (Object_143764AB0_8*)tLocal1.p38->p08;
        }
        else
        {
            ((Interface_143764AB0*)pArg4)->vf1(tLocal1.n82, (tLocal1.n82 = tLocal1.p18->n00, tLocal1.p18 = (Object_143764AB0_3*)(&tLocal1.p18->n02), tLocal1.p268 = tLocal1.p18, 1));
        }
    }
}
