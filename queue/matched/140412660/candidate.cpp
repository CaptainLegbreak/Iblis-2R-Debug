// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419AC0(D2AssertSite*, const char*, ...);   // 0x0000000140419AC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419AC0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct UNIT;
struct Object_140412660;
struct Object_140412660_1;
struct Object_140412660_2;
struct Object_140412660_3;
struct Object_140412660_4;
struct Object_140412660
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140412660_1
{
    int n00;                            // 0x00
};
struct Object_140412660_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140412660_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140412660_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x78];
    unsigned char n80;                  // 0x80
};

extern char g_0000000145BE69C8[];   // 0x0000000145BE69C8
extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140413E40(unsigned short, void*, void*, int);   // 0x0000000140413E40
void* sub_0000000140415910(int);   // 0x0000000140415910
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void sub_00000001409D14A0(Object_1409D14A0*, Object_1409D14A0_1*);   // 0x00000001409D14A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140412660
void sub_0000000140412660(int nArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_140412660*)GetGlobalInitParams())->n9CF;
    int nLocal2 = g_0000000149D3D4B8 ? ((Object_140412660_1*)g_0000000149D3D4B8)->n00 : -1;
    Object_140412660_2 tLocal3;
    tLocal3.n08 = ((Object_140412660_3*)sub_00000001409AF830(nLocal1, nArg1))->n08;
    Object_140412660_4* pLocal4 = (Object_140412660_4*)sub_0000000140415910(tLocal3.n08);
    void* pLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    switch (nArg1)
    {
    case 40:
    {
        pLocal4->n04 = 1;
        pLocal5 = (void*)"";
        nLocal6 = 5;
        nLocal7 = 4;
        nLocal8 = 53;
        nLocal9 = -81;
        nLocal10 = nArg2 == 1 ? 0 : 20;
        break;
    }
    case 103:
    {
        pLocal4->n04 = 2;
        pLocal5 = 0;
        nLocal6 = 2;
        nLocal7 = 2;
        nLocal8 = -3;
        nLocal9 = -50;
        nLocal10 = 0;
        break;
    }
    case 109:
    {
        pLocal4->n04 = 3;
        pLocal5 = 0;
        nLocal6 = 3;
        nLocal7 = 2;
        nLocal8 = -20;
        nLocal9 = -155;
        nLocal10 = 0;
        break;
    }
    default:
#line 1811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "AutoMapAddTown() - Why are you calling this function here???");
        return;
    }
    tLocal3.p00 = (void*)((long long*)g_0000000145BE69C8)[pLocal4->n04];
    sub_00000001409D14A0((Object_1409D14A0*)(&nArg3), (Object_1409D14A0_1*)(&nArg4));
    nArg3 = nArg3 / 10;
    nArg4 = nArg4 / 10;
    tLocal3.n10 = nLocal6 * *(int*)((char*)&tLocal3 + 0) / 2 + nLocal8;
    tLocal3.n0C = nLocal7 * *(int*)((char*)&tLocal3 + 4) / 2 + nLocal9;
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 1;
    nLocal12 = nArg4 - tLocal3.n0C;
    int nLocal14 = 0;
    for (; nLocal14 < nLocal7; ++nLocal14)
    {
        nLocal11 = nArg3 - tLocal3.n10;
        int nLocal15 = 0;
        for (; nLocal15 < nLocal6; ++nLocal15)
        {
            nLocal13 = 1;
            int nLocal16 = 0;
            while (pLocal5 && ((int*)pLocal5)[nLocal16] != -1)
            {
                if (((int*)pLocal5)[nLocal16] == nLocal10)
                {
                    nLocal13 = 0;
                    break;
                }
                ++nLocal16;
            }
            if (nLocal13 == 1)
            {
                nLocal11 >= -0x8000 && nLocal11 <= 0x7FFF || (_wassert(L"nPixelX >= SHRT_MIN && nPixelX <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x740), 0);
                nLocal12 >= -0x8000 && nLocal12 <= 0x7FFF || (_wassert(L"nPixelY >= SHRT_MIN && nPixelY <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x741), 0);
                nLocal10 >= -0x8000 && nLocal10 <= 0x7FFF || (_wassert(L"nCelNum >= SHRT_MIN && nCelNum <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x742), 0);
                tLocal3.n14 = nLocal11;
                tLocal3.n18 = nLocal12;
                sub_0000000140413E40(*(unsigned short*)((char*)&nLocal10 + 0), (void*)(*(long long*)((char*)&tLocal3 + 20)), &pLocal4->n80, 0);
            }
            ++nLocal10;
            nLocal11 += *(int*)((char*)&tLocal3 + 0);
        }
        nLocal12 += *(int*)((char*)&tLocal3 + 4);
    }
    if (nLocal2 != -1)
    {
        sub_0000000140415910(nLocal2);
    }
}
