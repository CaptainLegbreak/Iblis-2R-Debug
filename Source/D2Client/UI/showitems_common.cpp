// Source/D2Client/UI/showitems_common.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/UIPrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Class_1406BDCF0;
struct D2AssertSite;
struct Object_14041E4B0;
struct Object_14041E630_1;
struct Object_1406BD0A0;
struct Object_1406BD0A0_1;
struct Object_1406BD0A0_2;
struct Object_1406BD0A0_3;
struct Object_1406BD0A0_4;
struct Object_1406BD0A0_5;
struct Object_1406BD0A0_6;
struct Object_1406BD5B0;
struct Object_1406BD5B0_2;
struct Object_1406BD6D0;
struct Object_1406BD6D0_1;
struct Object_1406BD6D0_2;
struct Object_1406BD8A0;
struct Object_1406BDE90;
struct Object_1406BDEC0;
struct Object_1416D62F0_1;
struct Size_1406BD0A0;
struct Temp_1406BD0A0;
struct VerifySite;


#pragma pack(push, 1)
struct Class_1406BDCF0
{
    Temp_1406BD0A0 sub_00000001406BDCF0(float);   // 0x00000001406BDCF0
    // iblis: differs the rectangle is given back by value
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406BD0A0
{
    int n00;                            // 0x00
};
#pragma pack(pop)
struct Object_1406BD0A0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x37];
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    int nC8;                            // 0xC8
};
struct Object_1406BD0A0_2
{
    Object_1406BD0A0_2() = default; Object_1406BD0A0_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1406BD0A0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1406BD0A0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1406BD0A0_5
{
    int n00;                            // 0x00
};
struct Object_1406BD0A0_6
{
    void* _unk0x00[2];
};
struct Object_1406BD5B0
{
    Object_1406BD5B0() = default; Object_1406BD5B0(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1406BD5B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                  // 0x80
};
struct Object_1406BD6D0
{
    void* p00;                          // 0x00
};
struct Object_1406BD6D0_1
{
    void* _unk0x00[2];
};
struct Object_1406BD6D0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1406BD8A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1406BDE90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1406BDEC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
#pragma pack(push, 1)
struct Size_1406BD0A0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Temp_1406BD0A0
{
    Temp_1406BD0A0() = default; Temp_1406BD0A0(int);
    int n00, n04, n08, n0C;             // 0x00
};
#pragma pack(pop)
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern char g_000000014ABD0200[];   // 0x000000014ABD0200
extern char g_0000000149E89F60[];   // 0x0000000149E89F60

namespace By_BD0A0
{
Temp_1406BD0A0 sub_000000014041E320(const void*, const Temp_1406BD0A0&);   // 0x000000014041E320
// iblis: differs it returns the record by value
}




// 0x00000001406BD0A0
bool sub_00000001406BD0A0(void* pArg1, Object_1406BD0A0_1* pArg2, Object_1406BD0A0_5* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    ((unsigned char*)pArg2)[0] = 0;
    Object_1406BD0A0 tLocal1;
    sub_00000001404070A0((UNIT*)pArg1, &((char*)pArg2)[0], 128, (int*)(&tLocal1));
    Object_1406BD0A0_2 tLocal2;
    int nLocal4;
    int nLocal5;
    if (UISystem::GetRenderingToHD())
    {
        pArg2->nBC = 0;
        pArg2->nC0 = -1;
        pArg2->nC8 = 1;
        pArg2->nB8 = 2;
        tLocal2.n04 = 0x7FFFFFFF;
        tLocal2.n08 = 0x7FFFFFFF;
        Object_1406BD0A0_3 tLocal3;
        sub_00000001416D62F0(&((char*)pArg2)[0], &pArg2->n80, (Object_1416D62F0_1*)(&tLocal3), GetScale_14019F160(), &tLocal2.n04);
        nLocal4 = tLocal3.n00;
        nLocal5 = tLocal3.n04;
    }
    else
    {
        int nLocal6 = 8;
        sub_00000001416D2770(&((char*)pArg2)[0], &nLocal4, &nLocal5);
        nLocal4 += nLocal6;
    }
    if (sub_00000001416CC9D0())
    {
        int nLocal7 = UNITS_GetPrecisionX((UNIT*)pArg1);
        int nLocal8 = UNITS_GetPrecisionY((UNIT*)pArg1);
        if (!sub_0000000141135660(nLocal7, nLocal8))
        {
            return false;
        }
        int nLocal10;
        int nLocal9;
        sub_00000001411353A0(nLocal7, nLocal8, 0, &nLocal9, &nLocal10);
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal9 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal9 += g_00000001499557E0 / 4;
        }
        if (nArg6)
        {
            sub_00000001406BDE90((Object_1406BDE90*)pArg3, nLocal9, nLocal10 - nLocal5);
        }
        else
        {
            sub_00000001406BDE90((Object_1406BDE90*)pArg3, nLocal9, nLocal10);
        }
    }
    else
    {
        if (nArg6)
        {
            int nLocal11 = UNITS_GetClientCoordY((UNIT const*)pArg1);
            int nLocal12 = nLocal11 - sub_00000001403F3070() - 16 - nLocal5;
            int nLocal13 = UNITS_GetClientCoordX((UNIT const*)pArg1);
            int nLocal14 = nLocal13 - sub_00000001403F3050();
            sub_00000001406BDE90((Object_1406BDE90*)pArg3, nLocal14, nLocal12);
        }
        else
        {
            int nLocal15 = UNITS_GetClientCoordY((UNIT const*)pArg1);
            int nLocal16 = nLocal15 - sub_00000001403F3070();
            int nLocal17 = UNITS_GetClientCoordX((UNIT const*)pArg1);
            tLocal2.n00 = nLocal17 - sub_00000001403F3050();
            sub_00000001406BDE90((Object_1406BDE90*)pArg3, tLocal2.n00, nLocal16);
        }
    }
    sub_00000001406BDEC0((Object_1406BDEC0*)pArg3, nLocal4, nLocal5);
    void* pLocal19;
    Object_1406BD0A0_4 tLocal18;
    if (UISystem::GetRenderingToHD())
    {
        tLocal18.f00 = 0.0f;
        tLocal18.f04 = 0.0f;
        pLocal19 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems_common.cpp"
        if (BC_VERIFY_VALUE_WITH(pLocal19, "unitTransLayer", "\"No unit translation layer found for unit.\"", sub_000000014040C4B0, "No unit translation layer found for unit."))
        {
            if (sub_000000014113BD50(pLocal19, pArg1, &tLocal18, nArg6))
            {
                sub_00000001406BDE90((Object_1406BDE90*)pArg3, (int)tLocal18.f00, (int)tLocal18.f04 - nLocal5);
            }
            else
            {
                return false;
            }
        }
    }
    if (sub_000000014041E520(pArg3) < nArg4 || sub_000000014041E520(pArg3) > nArg5)
    {
        return false;
    }
    if (sub_000000014041E4B0((Object_14041E4B0*)pArg3) < -8 || sub_000000014041E4B0((Object_14041E4B0*)pArg3) > sub_000000014158F130().nY + sub_000000014158F190().nY)
    {
        return false;
    }
    pArg3->n00 -= nLocal4 >> 1;
    *(Temp_1406BD0A0*)pArg3 = By_BD0A0::sub_000000014041E320((Object_14041E320*)pArg3, ((Class_1406BDCF0*)g_000000014ABD0200)->sub_00000001406BDCF0(GetScale_14019F160()));
    return true;
}

// 0x00000001406BD5B0
void sub_00000001406BD5B0(void* pArg1, Object_1406BD5B0_2* pArg2, void* color)
{
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems_common.cpp"
    D2_ASSERT_TEXT(color, "color");
    Object_1406BD5B0 tLocal1;
    tLocal1 = *(Object_1406BD5B0*)pArg1;
    sub_00000001406BD6D0((Object_1406BD6D0_2*)(&tLocal1));
    sub_0000000141002DC0(tLocal1.n00, tLocal1.n04, tLocal1.n00 + tLocal1.n08, tLocal1.n04 + tLocal1.n0C, color, 1);
    if (UISystem::GetRenderingToHD())
    {
        sub_00000001416D2B40(&pArg2->n00, (Object_14041E630_1*)(&tLocal1), &pArg2->n80, GetScale_14019F160());
        return;
    }
    tLocal1.n04 -= 2;
    sub_00000001416D2B40(&pArg2->n00, (Object_14041E630_1*)(&tLocal1), &pArg2->n80, GetScale_14019F160());
}

// 0x00000001406BD6D0
void sub_00000001406BD6D0(Object_1406BD6D0_2* pArg1)
{
    if (!UISystem::GetRenderingToHD())
    {
        Object_1406BD6D0_1 tLocal2;
        void* pLocal1 = sub_0000000141003CE0(((Object_1406BD6D0*)sub_000000014069F900(pArg1, &tLocal2))->p00);
        sub_00000001406BDE90((Object_1406BDE90*)pArg1, *(int*)((char*)&pLocal1 + 0) - pArg1->n08 / 2, *(int*)((char*)&pLocal1 + 4) - pArg1->n0C / 2);
    }
}

// 0x00000001406BD760
bool sub_00000001406BD760(unsigned char nArg1)
{
    return *(bool*)sub_00000001406BDC80(g_0000000149E89F60, (void*)(unsigned long long)sub_00000001406BDDA0(nArg1));
}

// 0x00000001406BD7A0
bool sub_00000001406BD7A0()
{
    return sub_00000001406BD760(0) || sub_00000001406BD760(1);
}

// 0x00000001406BD7F0
void sub_00000001406BD7F0(unsigned char nArg1, unsigned char nArg2)
{
    *(unsigned char*)sub_00000001406BDC80(g_0000000149E89F60, (void*)(unsigned long long)sub_00000001406BDDA0(nArg1)) = nArg2;
}

// 0x00000001406BD830
void sub_00000001406BD830(unsigned char nArg1)
{
    *(bool*)sub_00000001406BDC80(g_0000000149E89F60, (void*)(unsigned long long)sub_00000001406BDDA0(nArg1)) = !*(unsigned char*)sub_00000001406BDC80(g_0000000149E89F60, (void*)(unsigned long long)sub_00000001406BDDA0(nArg1));
}

// 0x00000001406BD8A0
void sub_00000001406BD8A0()
{
    void* pLocal1 = g_0000000149E89F60;
    unsigned long long nLocal2 = (unsigned long long)sub_00000001406BDEF0(pLocal1);
    void* pLocal3 = sub_00000001406BDF10(pLocal1);
    for (; (void*)nLocal2 != pLocal3; ++nLocal2)
    {
        Object_1406BD8A0* pLocal4 = (Object_1406BD8A0*)nLocal2;
        pLocal4->n00 = 0;
    }
}

// 0x00000001406BDE90
void sub_00000001406BDE90(Object_1406BDE90* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
}

// 0x00000001406BDEC0
void sub_00000001406BDEC0(Object_1406BDEC0* pArg1, int nArg2, int nArg3)
{
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
}

