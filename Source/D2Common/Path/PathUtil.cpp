// Source/D2Common/Path/PathUtil.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/PathPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140B07A50;
struct Object_140B07C30;
struct Object_140B07D00;
struct Object_140B07DD0;
struct Object_140B07FB0;
struct Object_140B080F0;
struct Object_140B080F0_1;
struct Object_140B08390;
struct Object_140B08390_1;
struct Object_140B085C0;
struct Object_140B08610;
struct Object_140B08640;
struct Object_140B08640_1;
struct Object_140B08640_2;
struct Object_140B08880;
struct Object_140B08A30;
struct Object_140B08A30_1;
struct Object_140B08BD0;
struct Object_140B08BD0_1;
struct Object_140B08C20;
struct Object_140B08C20_1;
struct Object_140B08F60;
struct Object_140B09040;
struct Object_140B09040_1;

enum { PATH_TYPE_MISSILE = 4 };

struct Object_140B07A50
{
    int _unk0x00[3];
};
struct Object_140B07C30
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x2];
};
struct Object_140B07D00
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_140B07DD0
{
    int _unk0x00[3];
};
struct Object_140B07FB0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x5C];
    UNIT* hTarget;                          // 0x70
    char _unk0x78[0x15];
    unsigned char n8D;                      // 0x8D
};
struct Object_140B080F0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140B080F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1C];
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    int n34;                                // 0x34
};
struct Object_140B08390
{
    char _unk0x00[0x70];
    UNIT* hTarget;                          // 0x70
    char _unk0x78[0x15];
    unsigned char n8D;                      // 0x8D
};
struct Object_140B08390_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140B085C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140B08610
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140B08640
{
    double f00;                         // 0x00
};
struct Object_140B08640_1
{
    double f00;                         // 0x00
};
struct Object_140B08640_2
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_140B08880
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    void* p0C;                          // 0x0C
    void* p14;                          // 0x14
    int _unk0x1C;
    void* _unk0x20[1];
};
#pragma pack(pop)
struct Object_140B08A30
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x38];
    UNIT* hUnit;                            // 0x40
    char _unk0x48[0x8];
    int eType;                              // 0x50
    char _unk0x54[0x4C];
    int nA0;                                // 0xA0
};
struct Object_140B08A30_1
{
    unsigned short wX;                      // 0x00
    unsigned short wY;                      // 0x02
};
struct Object_140B08BD0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140B08BD0_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_140B08C20
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x34];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    int n64;                                // 0x64
};
struct Object_140B08C20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};
struct Object_140B08F60
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_140B09040
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
};
struct Object_140B09040_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};

extern Object_140B07D00 g_0000000145CF2150[];   // 0x0000000145CF2150
extern Object_140B07C30 g_0000000145CF2280[];   // 0x0000000145CF2280
extern int g_0000000145CF24E0[];   // 0x0000000145CF24E0


D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0

static int sub_0000000140B08D40(int nArg1, int nArg2, int nArg3, int nArg4);
static int sub_0000000140B08E50(unsigned int nArg1, unsigned int nArg2);


// 0x0000000140B07A50
int sub_0000000140B07A50(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140B08D40(nArg1, nArg2, nArg3, nArg4);
    return ((int*)((Object_140B07A50*)g_0000000145CF2150 + nLocal1))[0];
}

// 0x0000000140B07AB0
bool sub_0000000140B07AB0(int nArg1, int nArg2, int nArg3)
{
    if (nArg2 == nArg3)
        return true;
    else if (nArg2 < nArg3)
        return sub_0000000140B09870((int*)(&nArg1), (int*)(&nArg2), (int*)(&nArg3));
    else
        return nArg1 >= nArg2 || nArg1 <= nArg3;
}

// 0x0000000140B07B30
unsigned char sub_0000000140B07B30(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    *pArg4 = nArg1;
    *pArg5 = nArg1;
    if (nArg2 == 0 || nArg3 == 0)
        return 0;
    if (nArg2 >= nArg3)
        return 1;
    float fLocal1 = (float)nArg2 / (float)nArg3 * 64.0f;
    int nLocal2 = (int)((float)nArg1 - fLocal1 / 2.0f);
    int nLocal3 = (int)((float)nArg1 + fLocal1 / 2.0f);
    nLocal2 = sub_0000000140B098D0(nLocal2, 64);
    nLocal3 = sub_0000000140B098D0(nLocal3, 64);
    *pArg4 = nLocal2;
    *pArg5 = nLocal3;
    return 1;
}

// 0x0000000140B07C30
void sub_0000000140B07C30(int nArg1, int nArg2, int* pArg3)
{
    int nLocal1 = sub_0000000140B08E50(nArg1, nArg2);
    pArg3[0] = (&g_0000000145CF2280[nLocal1])->an00[0];
    pArg3[1] = (&g_0000000145CF2280[nLocal1])->an00[1];
    pArg3[2] = (&g_0000000145CF2280[nLocal1])->an00[2];
}

// 0x0000000140B07D00
void sub_0000000140B07D00(int nArg1, int nArg2, int* pArg3)
{
    int nLocal1 = sub_0000000140B08E50(nArg1, nArg2);
    pArg3[0] = (&g_0000000145CF2150[nLocal1])->an00[0];
    pArg3[1] = (&g_0000000145CF2150[nLocal1])->an00[1];
    pArg3[2] = (&g_0000000145CF2150[nLocal1])->an00[2];
}

// 0x0000000140B07DD0
int sub_0000000140B07DD0(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = sub_0000000140B08E50(nArg1, nArg2);
    return ((int*)((Object_140B07DD0*)g_0000000145CF2150 + nLocal1))[0];
}

// 0x0000000140B07E20
int sub_0000000140B07E20(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = sub_000000014041DF40((unsigned short)nArg2 - (unsigned short)nArg1);
    int nLocal2 = sub_000000014041DF40((unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2));
    int nLocal3 = nLocal1 < nLocal2 ? nLocal1 : nLocal2;
    int nLocal4 = nLocal1 > nLocal2 ? nLocal1 : nLocal2;
    return nLocal3 + nLocal4 * 2;
}

// 0x0000000140B07EC0
void sub_0000000140B07EC0(int* pArg1, int* pArg2)
{
    if (*pArg1 >= 0)
    {
        while (*pArg1 > 0x10000)
        {
            *pArg1 >>= 1;
            *pArg2 >>= 1;
        }
    }
    else
    {
        while (*pArg1 < -65536)
        {
            *pArg1 >>= 1;
            *pArg2 >>= 1;
        }
    }
    if (*pArg2 >= 0)
    {
        while (*pArg2 > 0x10000)
        {
            *pArg1 >>= 1;
            *pArg2 >>= 1;
        }
        return;
    }
    while (*pArg2 < -65536)
    {
        *pArg1 >>= 1;
        *pArg2 >>= 1;
    }
}

// 0x0000000140B07FB0
void sub_0000000140B07FB0(Object_140B07FB0* ptPath)
{
#line 558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath);
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath->hTarget);
    int nLocal1 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(ptPath->hTarget));
    nLocal1 <<= 3;
    nLocal1 += ptPath->n8D << 8;
    nLocal1 &= 511;
    float fLocal2 = (float)ptPath->n8D;
    int nLocal3 = ptPath->n10;
    ptPath->n10 = (unsigned short)(nLocal3 + (int)(sub_0000000141973960(nLocal1) * fLocal2));
    int nLocal4 = ptPath->n12;
    ptPath->n12 = (unsigned short)(nLocal4 + (int)(sub_00000001419739A0(nLocal1) * fLocal2));
}

// 0x0000000140B080F0
int sub_0000000140B080F0(Object_140B080F0_1* pArg1, Object_140B080F0* pArg2)
{
    if (pArg2->n18 == 0)
        return 0;
    sub_0000000140B09040((Object_140B09040*)pArg2);
    if (pArg2->n18 == 0)
        return 0;
    int nLocal1 = pArg2->n10;
    int nLocal2 = pArg2->n14;
    if (nLocal1 == 0 && nLocal2 == 0)
        return 0;
    int nCurrX = (pArg2->n00 << 16) + 0x8000;
    int nCurrY = (pArg2->n02 << 16) + 0x8000;
    int nLocal3 = (pArg2->n04 << 16) + 0x8000;
    int nLocal4 = (pArg2->n06 << 16) + 0x8000;
    sub_0000000140B07EC0(&nLocal1, &nLocal2);
    int nLocal5 = sub_000000014041DF40(nLocal1) > sub_000000014041DF40(nLocal2) ? sub_000000014041DF40(nLocal1) : sub_000000014041DF40(nLocal2);
    void* pLocal6 = pArg1->p08;
    int nLocal7 = pArg1->n2C;
    int nLocal8 = pArg1->n34;
    while (sub_000000014041DF40(nLocal3 - nCurrX) >= nLocal5 || sub_000000014041DF40(nLocal4 - nCurrY) >= nLocal5)
    {
        int nLocal9 = nCurrX + nLocal1;
        int nLocal10 = nCurrY + nLocal2;
        if (((unsigned short)(nCurrX >> 16) != (unsigned short)(nLocal9 >> 16) || (unsigned short)(nCurrY >> 16) != (unsigned short)(nLocal10 >> 16)) && (unsigned short)sub_0000000140A355A0(pLocal6, (unsigned short)(nLocal9 >> 16), (unsigned short)(nLocal10 >> 16), nLocal7, nLocal8))
            return 0;
        nCurrX = nLocal9;
        nCurrY = nLocal10;
    }
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(nCurrX != 0x80008000);
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(nCurrY != 0x80008000);
    return 1;
}

// 0x0000000140B08390
void sub_0000000140B08390(Object_140B08390_1* pArg1, Object_140B08390* ptPath)
{
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath);
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath->hTarget);
    pArg1->n00 = UnitGetGameX(ptPath->hTarget);
    pArg1->n02 = UnitGetGameY(ptPath->hTarget);
    if (ptPath->n8D)
    {
        int nLocal1 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(ptPath->hTarget));
        nLocal1 <<= 3;
        nLocal1 += ptPath->n8D << 8;
        nLocal1 &= 511;
        float fLocal2 = (float)ptPath->n8D;
        int nLocal3 = pArg1->n00;
        pArg1->n00 = (unsigned short)(nLocal3 + (int)(sub_0000000141973960(nLocal1) * fLocal2));
        int nLocal4 = pArg1->n02;
        pArg1->n02 = (unsigned short)(nLocal4 + (int)(sub_00000001419739A0(nLocal1) * fLocal2));
    }
}

// 0x0000000140B08510
int sub_0000000140B08510(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = sub_000000014041DF40((unsigned short)nArg1 - (unsigned short)nArg2);
    int nLocal2 = sub_000000014041DF40((unsigned short)*(short*)((char*)&nArg1 + 2) - (unsigned short)*(short*)((char*)&nArg2 + 2));
    if (nLocal1 < 8 && nLocal2 < 8)
    {
        int nLocal3 = g_0000000145CF24E0[nLocal1 + nLocal2 * 8];
        if (nLocal3 < 0)
            return 0;
        ++nLocal3;
        return nLocal3;
    }
    if (nLocal1 > nLocal2)
        return nLocal2 + nLocal1 * 2;
    else
        return nLocal1 + nLocal2 * 2;
}

// 0x0000000140B085C0
void* sub_0000000140B085C0(unsigned int nArg1)
{
    Object_140B085C0 tLocal1;
    tLocal1.f00 = (float)(unsigned short)nArg1 + 0.5f;
    tLocal1.f04 = (float)(unsigned short)*(short*)((char*)&nArg1 + 2) + 0.5f;
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140B08610
int sub_0000000140B08610(void* pArg1)
{
    Object_140B08610 tLocal1;
    tLocal1.n00 = (short)(int)*(float*)&pArg1;
    tLocal1.n02 = (short)(int)*(float*)((char*)&pArg1 + 4);
    return *(int*)&tLocal1;
}

// 0x0000000140B08640
unsigned char sub_0000000140B08640(unsigned int nArg1, unsigned int nArg2, void* pArg3, int nArg4, Object_140B08640_2* pArg5)
{
    if (nArg4 < 1)
    {
        return 0;
    }
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140B085C0(nArg1);
    float fLocal3 = 0.0f;
    void* pLocal4 = sub_0000000140B085C0(nArg2);
    int nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        void* pLocal6 = sub_0000000140B085C0(((int*)pArg3)[nLocal5]);
        void* pLocal7 = pLocal6;
        void* pLocal8 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal7), (Object_140388C40_2*)(&pLocal4));
        float fLocal9 = fLocal3 + sub_0000000140508E30((Object_140508E30*)(&pLocal8));
        void* pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal7), (Object_140388C40_2*)(&pLocal2));
        if (fLocal9 >= sub_0000000140508E30((Object_140508E30*)(&pLocal10)))
        {
            Object_140B08640 tLocal11;
            *(void**)&tLocal11.f00 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal4), (Object_140388C40_2*)(&pLocal2));
            Object_140B08640_1 tLocal12;
            *(void**)&tLocal12.f00 = sub_0000000140534B80(&pLocal8);
            float fLocal13 = 2.0f * (*(float*)&*(int*)((char*)&tLocal12 + 0) * *(float*)&*(int*)((char*)&tLocal11 + 0) + *(float*)&*(int*)((char*)&tLocal12 + 4) * *(float*)&*(int*)((char*)&tLocal11 + 4) - fLocal3);
            if (sub_0000000140732870(fLocal13))
            {
                float fLocal14 = (sub_0000000140739980(fLocal3) - sub_0000000140396180((Object_140396180*)(&tLocal11))) / fLocal13;
                void* pLocal15 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal12), fLocal14);
                void* pLocal16 = sub_000000014040E800((Object_14040E800_1*)(&pLocal4), (Object_14040E800_2*)(&pLocal15));
                int nLocal17 = sub_0000000140B08610(pLocal16);
                pArg5->n00 = nLocal17;
                nLocal1 = 1;
                break;
            }
        }
        fLocal3 = fLocal9;
        pLocal4 = pLocal7;
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140B08880
bool sub_0000000140B08880(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140B08880 tLocal1;
    tLocal1.p04 = sub_0000000140388C40((Object_140388C40_1*)(&pArg1), (Object_140388C40_2*)(&pArg2));
    tLocal1.p0C = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pArg1));
    tLocal1.p14 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pArg2));
    float fLocal2 = sub_0000000140508E30((Object_140508E30*)(&tLocal1.p04));
    tLocal1.f00 = fLocal2 + sub_0000000140508E30((Object_140508E30*)(&tLocal1.p0C));
    return 1.1920929e-07f >= bcAbs(tLocal1.f00 - sub_0000000140508E30((Object_140508E30*)(&tLocal1.p14)));
}

// 0x0000000140B08950
unsigned char sub_0000000140B08950(int nArg1, int nArg2, int* pArg3, int nArg4)
{
    if (nArg4 < 1)
        return 0;
    void* pLocal1 = sub_0000000140B085C0(nArg1);
    int nLocal2 = 0;
    void* pLocal3 = sub_0000000140B085C0(nArg2);
    for (int nLocal4 = 0; nLocal4 < nArg4; ++nLocal4)
    {
        void* pLocal5 = sub_0000000140B085C0(pArg3[nLocal4]);
        void* pLocal6 = pLocal5;
        if (sub_0000000140B08880(pLocal1, pLocal3, pLocal6))
        {
            nLocal2 = 1;
            break;
        }
        pLocal3 = pLocal6;
    }
    return nLocal2 != 0 ? true : false;
}

// 0x0000000140B08A30
int sub_0000000140B08A30(Object_140B08A30* ptPath, int nArg2, Object_140B08A30_1* ptGameCoord)
{
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT((UnitGetType(ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPath->hUnit) == UNIT_MONSTER));
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath->eType != PATH_TYPE_MISSILE);
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptGameCoord->wX != 0);
#line 740 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptGameCoord->wY != 0);
    if (ptPath->nA0 == 0)
    {
        ptGameCoord->wX = (unsigned short)(ptPath->n00 >> 16);
        ptGameCoord->wY = (unsigned short)(ptPath->n04 >> 16);
        return 0;
    }
    sub_0000000140A65CD0((Object_140A65CD0_1*)ptPath, 1, 1);
    if (ptPath->nA0 == 0)
    {
        ptGameCoord->wX = (unsigned short)(ptPath->n00 >> 16);
        ptGameCoord->wY = (unsigned short)(ptPath->n04 >> 16);
        return 0;
    }
    return sub_0000000140B08C20((Object_140B08C20*)ptPath, nArg2, (Object_140B08C20_1*)ptGameCoord);
}

// 0x0000000140B08BD0
int sub_0000000140B08BD0(Object_140B08BD0_1* pArg1, D2PathCoordStrc* pArg2)
{
    Object_140B08BD0 tLocal1;
    tLocal1.n00 = (short)(pArg1->n00 >> 16);
    tLocal1.n02 = (short)(pArg1->n04 >> 16);
    return sub_0000000140B08A30((Object_140B08A30*)pArg1, *(int*)&tLocal1, (Object_140B08A30_1*)pArg2);
}

// 0x0000000140B08C20
int sub_0000000140B08C20(Object_140B08C20* pArg1, unsigned int nArg2, Object_140B08C20_1* pArg3)
{
    return sub_0000000140A35960(pArg1->p20, (unsigned short)nArg2, *(short*)((char*)&nArg2 + 2), &pArg3->n00, &pArg3->n02, pArg1->n5C, pArg1->n64);
}

// 0x0000000140B08C90
int sub_0000000140B08C90(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014041DF40(nArg1 - nArg3);
    int nLocal2 = sub_000000014041DF40(nArg2 - nArg4);
    int nLocal3 = nLocal1 < nLocal2 ? nLocal1 : nLocal2;
    int nLocal4 = nLocal1 > nLocal2 ? nLocal1 : nLocal2;
    return nLocal3 + nLocal4 * 2;
}

// 0x0000000140B08D40
static int sub_0000000140B08D40(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3 - nArg1;
    int nLocal2 = nArg4 - nArg2;
    int nLocal3 = nLocal1;
    int nLocal4 = nLocal2;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal1 >= nLocal2 << 1)
    {
        if (nLocal4 < 0)
            nLocal4 = -1;
        else
            nLocal4 &= 1;
    }
    else if (nLocal2 >= nLocal1 << 1)
    {
        if (nLocal3 < 0)
            nLocal3 = -1;
        else
            nLocal3 &= 1;
    }
    if (nLocal3 < -1)
        nLocal3 = -2;
    else if (nLocal3 > 1)
        nLocal3 = 2;
    if (nLocal4 < -1)
        nLocal4 = -2;
    else if (nLocal4 > 1)
        nLocal4 = 2;
    return (nLocal3 + 2) * 5 + nLocal4 + 2;
}

// 0x0000000140B08E50
static int sub_0000000140B08E50(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = (unsigned short)nArg2 - (unsigned short)nArg1;
    int nLocal2 = (unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2);
    int nLocal3 = nLocal1;
    int nLocal4 = nLocal2;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal1 >= nLocal2 << 1)
    {
        if (nLocal4 < 0)
            nLocal4 = -1;
        else
            nLocal4 &= 1;
    }
    else if (nLocal2 >= nLocal1 << 1)
    {
        if (nLocal3 < 0)
            nLocal3 = -1;
        else
            nLocal3 &= 1;
    }
    if (nLocal3 < -1)
        nLocal3 = -2;
    else if (nLocal3 > 1)
        nLocal3 = 2;
    if (nLocal4 < -1)
        nLocal4 = -2;
    else if (nLocal4 > 1)
        nLocal4 = 2;
    return (nLocal3 + 2) * 5 + nLocal4 + 2;
}

// 0x0000000140B08F60
void sub_0000000140B08F60(int nArg1, int nArg2, int nArg3, int nArg4, int* pArg5)
{
    int nLocal1 = sub_0000000140B08D40(nArg1, nArg2, nArg3, nArg4);
    pArg5[0] = (&((Object_140B08F60*)g_0000000145CF2150)[nLocal1])->an00[0];
    pArg5[1] = (&((Object_140B08F60*)g_0000000145CF2150)[nLocal1])->an00[1];
    pArg5[2] = (&((Object_140B08F60*)g_0000000145CF2150)[nLocal1])->an00[2];
}

// 0x0000000140B09040
int sub_0000000140B09040(Object_140B09040* pArg1)
{
    if (pArg1->n00 == pArg1->n04 && pArg1->n02 == pArg1->n06)
    {
        pArg1->n08 = 0;
        pArg1->n0C = 0;
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        pArg1->n18 = 0;
        return 1;
    }
    Object_140B09040_1 tLocal1;
    sub_0000000140A66420(*(int*)((char*)pArg1 + 0), *(int*)((char*)pArg1 + 4), &pArg1->n08, &tLocal1);
    pArg1->n1C = tLocal1.n00;
    if (pArg1->n20 & 512)
    {
        pArg1->n1C = (unsigned char)(pArg1->n1C + 32 & 63);
    }
    int nLocal2 = pArg1->n08 * pArg1->n18 >> 8;
    int nLocal3 = pArg1->n0C * pArg1->n18 >> 8;
    pArg1->n10 = nLocal2;
    pArg1->n14 = nLocal3;
    int nLocal5 = ((int)(sub_000000014041DF40(nLocal2))) > sub_000000014041DF40(nLocal3) ? sub_000000014041DF40(nLocal2) : sub_000000014041DF40(nLocal3);
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT_TEXT(nLocal5 < 0x200000, "nMaxVel < (32 << GAME_FIXED_SHIFT)");
    int nLocal6 = sub_000000014041DF40(nLocal2);
    int nLocal7 = sub_000000014041DF40(pArg1->n00 - pArg1->n04) << 16;
    int nLocal8 = sub_000000014041DF40(nLocal3);
    int nLocal9 = sub_000000014041DF40(pArg1->n02 - pArg1->n06) << 16;
    int nLocal10 = nLocal6 <= nLocal7 || nLocal8 <= nLocal9;
    return nLocal10;
}

// 0x0000000140B09870
bool sub_0000000140B09870(int* pArg1, int* pArg2, int* pArg3)
{
    return *pArg1 >= *pArg2 && *pArg1 <= *pArg3;
}

// 0x0000000140B098D0
int sub_0000000140B098D0(int nArg1, int nArg2)
{
    if (nArg2 < 0)
        return -sub_0000000140B098D0(-nArg1, -nArg2);
    int nLocal1 = nArg1 % nArg2;
    return nLocal1 >= 0 ? nLocal1 : nLocal1 + nArg2;
}

