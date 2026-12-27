// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14041E4B0;
struct Object_1406BDE90;
struct Object_1406BDEC0;
struct UNIT;
struct Object_1416D62F0_1;
struct Object_1406BD0A0;
struct Object_1406BD0A0_1;
struct Object_1406BD0A0_2;
struct Object_1406BD0A0_3;
struct Object_1406BD0A0_4;
struct Object_1406BD0A0_5;
struct Object_1406BD0A0_6;
#pragma pack(push, 1)
struct Size_1406BD0A0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Object_1406BD0A0
{
    int n00;                            // 0x00
};
struct Temp_1406BD0A0
{
    Temp_1406BD0A0() = default; Temp_1406BD0A0(int);
    int n00, n04, n08, n0C;             // 0x00
};
struct Class_1406BDCF0
{
    Temp_1406BD0A0 sub_00000001406BDCF0(float);   // 0x00000001406BDCF0
    // iblis: differs the rectangle is given back by value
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

extern int g_00000001499557E0;   // 0x00000001499557E0
extern char g_000000014ABD0200[];   // 0x000000014ABD0200
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_00000001404070A0(UNIT*, void*, int, int*);   // 0x00000001404070A0
bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
// iblis: differs the variables are handed on by their address
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
Temp_1406BD0A0 sub_000000014041E320(const void*, const Temp_1406BD0A0&);   // 0x000000014041E320
// iblis: differs the rectangle is given back by value
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
void sub_00000001406BDE90(Object_1406BDE90*, int, int);   // 0x00000001406BDE90
void sub_00000001406BDEC0(Object_1406BDEC0*, int, int);   // 0x00000001406BDEC0
int sub_00000001409F6BB0(UNIT*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(UNIT*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_0000000141135660(int, int);   // 0x0000000141135660
bool sub_000000014113BD50(void*, void*, void*, unsigned char);   // 0x000000014113BD50
// iblis: differs the types here are placeholders, and the code is the same
float GetScale_14019F160();   // 0x000000014158F060
bool GetRenderingToHD();   // 0x000000014158F0B0
Size_1406BD0A0 sub_000000014158F130();   // 0x000000014158F130
// iblis: differs the size is given back by value
Size_1406BD0A0 sub_000000014158F190();   // 0x000000014158F190
// iblis: differs the size is given back by value
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void sub_00000001416D2770(void*, int*, int*);   // 0x00000001416D2770
void sub_00000001416D62F0(void*, void*, Object_1416D62F0_1*, float, void*);   // 0x00000001416D62F0

// 0x00000001406BD0A0
bool sub_00000001406BD0A0(void* pArg1, Object_1406BD0A0_1* pArg2, Object_1406BD0A0_5* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    ((unsigned char*)pArg2)[0] = 0;
    Object_1406BD0A0 tLocal1;
    sub_00000001404070A0((UNIT*)pArg1, &((char*)pArg2)[0], 128, (int*)(&tLocal1));
    Object_1406BD0A0_2 tLocal2;
    int nLocal4;
    int nLocal5;
    if (GetRenderingToHD())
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
        int nLocal7 = sub_00000001409F6BB0((UNIT*)pArg1);
        int nLocal8 = sub_00000001409F6D10((UNIT*)pArg1);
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
    if (GetRenderingToHD())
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
    *(Temp_1406BD0A0*)pArg3 = sub_000000014041E320(pArg3, ((Class_1406BDCF0*)g_000000014ABD0200)->sub_00000001406BDCF0(GetScale_14019F160()));
    return true;
}
