// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14359BD90;
struct Object_14359BD90_1;
struct Object_14359BD90_2;
struct Object_14359BD90_3;
struct Object_14359BD90
{
    Object_14359BD90_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7FF];
};
struct Object_14359BD90_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF7];
    unsigned char n110;                 // 0x110
};
struct Object_14359BD90_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14359BD90_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};

extern char g_0000000148223753[];   // 0x0000000148223753
extern char g_0000000148223759[];   // 0x0000000148223759
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void sub_000000014359F110(void*, void*, void*);   // 0x000000014359F110
bool sub_000000014359F3F0(void*, void*);   // 0x000000014359F3F0
void* sub_00000001435A0250(void*, void*, void*, void*, void*, void*);   // 0x00000001435A0250
void* sub_0000000143666A60(void*, void*);   // 0x0000000143666A60
void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500
void* sub_0000000143776590(char*, char);   // 0x0000000143776590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x000000014359BD90
void sub_000000014359BD90(Object_14359BD90_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143776590((char*)pArg3, 58);
    unsigned char nLocal2 = !pLocal1 ? true : false;
    void* pLocal3 = sub_0000000143776590((char*)pArg4, 93);
    bool nLocal4 = 0;
    if (pLocal3)
    {
        pLocal1 = sub_0000000143776500((unsigned long long)pLocal3, 58);
        nLocal4 = !pLocal1;
    }
    else
    {
        pLocal1 = sub_0000000143776590((char*)pArg4, 58);
        nLocal4 = !pLocal1;
    }
    int nLocal5 = 0x800;
    int nLocal6 = (int)strlen((const char*)pArg3);
    int nLocal7 = (int)strlen((const char*)pArg4);
    unsigned int nLocal8 = nLocal6 + (nLocal2 != 0) + nLocal7 + (nLocal4 != 0) + 1;
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    if (!BC_VERIFY_VALUE(nLocal8 <= 0x800, "totalLen <= BufferSize"))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 377, "Hostname and address are too long to override.");
        }
        return;
    }
    void* pLocal9 = nLocal4 ? (void*)":" : (void*)g_0000000148223753;
    unsigned char nLocal10 = 58;
    void* pLocal11 = nLocal2 ? (void*)":" : (void*)g_0000000148223759;
    Object_14359BD90 tLocal12;
    sub_00000001435A0250(&tLocal12.n10, &pArg3, &pLocal11, &nLocal10, &pArg4, &pLocal9);
    void* pLocal13;
    sub_00000001414BFE70(&pLocal13, &pArg1->n18);
    sub_000000014359F110(&pArg1->n110, &tLocal12, pArg2);
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    if (!BC_VERIFY_VALUE(tLocal12.n08, "iter.added"))
    {
        sub_00000001414C3850(&pLocal13);
        return;
    }
    Object_14359BD90_3* pLocal14 = (Object_14359BD90_3*)(&tLocal12.p00->n08);
#line 400 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(!pLocal14->p00, "!conn.connectTo");
    pLocal14->n08 = 0;
    pLocal14->n0C = 1;
    pLocal14->p00 = sub_0000000143666A60(0, &tLocal12.n10);
    if (!pLocal14->p00)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 406, "Failed to create string list using connection '%s'", &tLocal12.n10);
        }
        sub_000000014359F3F0(&pArg1->n110, pArg2);
        sub_00000001414C3850(&pLocal13);
        return;
    }
    sub_00000001414C3850(&pLocal13);
}
