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

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141003240;
struct Object_1416D7CE0;
struct Object_1416D7FF0;
struct Object_1416D7FF0_1;
struct Object_1416D7FF0_2;
struct Object_1416D7FF0_3;
struct Object_1416D7FF0_4;
struct Object_1416D7FF0_5;
struct Object_1416D7FF0_6;
struct Object_1416D7FF0_7;
struct Object_1416D7FF0_8;
struct Object_1416D7FF0_9;
struct Object_1416D7FF0_10;
struct Object_1416D7FF0_11;
struct Object_1416D7FF0_12;
struct Object_1416D7FF0_13;
struct Object_1416D7FF0_14;
struct Object_1416D7FF0_15;
struct Object_1416D7FF0_16;
struct Object_1416D7FF0_17;
struct Object_1416D7FF0_18;
struct Object_1416D7FF0
{
    long long _unk0x00[4];
};
struct Object_1416D7FF0_1
{
    char _unk0x00[0x78];
    Object_1416D7FF0_2* p78;            // 0x78
};
struct Object_1416D7FF0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
};
struct Object_1416D7FF0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1416D7FF0_4
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_5
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1416D7FF0_7
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_8
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1416D7FF0_10
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_11
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_12
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_13
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_14
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1416D7FF0_15
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_16
{
    void* _unk0x00[3];
};
struct Object_1416D7FF0_17
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1416D7FF0_18
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    unsigned char n1A;                  // 0x1A
};

extern char g_000000014AC598F0[];   // 0x000000014AC598F0
extern char g_000000014AC59910[];   // 0x000000014AC59910
extern char g_000000014AC59990[];   // 0x000000014AC59990
extern char g_000000014AC59B08[];   // 0x000000014AC59B08
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
int sub_00000001405131B0(void*, int, int);   // 0x00000001405131B0
bool sub_00000001405E4840(int);   // 0x00000001405E4840
bool sub_00000001406088E0(D2AssertSite*, const char*);   // 0x00000001406088E0
// iblis: differs the variables are handed on by their address
unsigned char sub_0000000141003240(Object_141003240*, void*, unsigned int, unsigned int, unsigned int);   // 0x0000000141003240
int sub_00000001416D7820(int);   // 0x00000001416D7820
void sub_00000001416D7CE0(void*, Object_1416D7CE0*, unsigned short, float);   // 0x00000001416D7CE0
void sub_00000001416D7EA0(void*, void*, unsigned short, float);   // 0x00000001416D7EA0
bool sub_00000001416DFEA0(void*, void*);   // 0x00000001416DFEA0
bool sub_00000001416DFEF0(void*, void*);   // 0x00000001416DFEF0
bool sub_00000001416DFF40(void*, void*);   // 0x00000001416DFF40
bool sub_00000001416DFF90(void*, void*);   // 0x00000001416DFF90
void* sub_00000001416E0280(void*);   // 0x00000001416E0280
void* sub_00000001416E02B0(void*);   // 0x00000001416E02B0
void* sub_00000001416E02E0(void*);   // 0x00000001416E02E0
void* sub_00000001416E0310(void*);   // 0x00000001416E0310
void* sub_00000001416E6910(void*, void*);   // 0x00000001416E6910
void* sub_00000001416E6980(void*, void*);   // 0x00000001416E6980
void* sub_00000001416E69F0(void*, void*);   // 0x00000001416E69F0
void* sub_00000001416E6A60(void*, void*);   // 0x00000001416E6A60
void* sub_00000001416E6F60(void*, void*, void*);   // 0x00000001416E6F60
void* sub_00000001416E70C0(void*, void*, void*);   // 0x00000001416E70C0
void* sub_00000001416E7220(void*, void*, void*);   // 0x00000001416E7220
void* sub_00000001416E7380(void*, void*, void*);   // 0x00000001416E7380
int sub_00000001431F9EA0(void*, int, int);   // 0x00000001431F9EA0

// 0x00000001416D7FF0
void sub_00000001416D7FF0(int nArg1, int glyphIndex, Object_1416D7FF0_1* pArg3, float fArg4, Object_1416D7FF0_3* pArg5)
{
#line 372 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(glyphIndex, "glyphIndex != 0");
    if (sub_00000001405E4840(nArg1))
    {
        int nLocal1 = sub_00000001431F9EA0(pArg3, glyphIndex, 0x400000);
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
        D2_ASSERT_TEXT(!nLocal1, "renderResult == FT_Err_Ok");
        *(Object_1416D7FF0*)(&pArg5->n04) = *(Object_1416D7FF0*)(&pArg3->p78->n30);
        return;
    }
    int nLocal2 = nArg1;
    Object_1416D7FF0_4 tLocal3;
    sub_00000001416E6F60(g_000000014AC59B08, &tLocal3, &nLocal2);
    Object_1416D7FF0_5 tLocal4;
    if (sub_00000001416DFEA0(&tLocal3, sub_00000001416E6910(g_000000014AC59B08, &tLocal4)))
    {
        void* pLocal5 = sub_0000000140512880();
        int nLocal6 = ((Object_1416D7FF0_6*)sub_00000001416E0280(&tLocal3))->n04;
        int nLocal7 = sub_0000000140367E00();
        int nLocal8 = sub_00000001405131B0(pLocal5, nLocal7, nLocal6);
        if (nLocal8)
        {
            Object_1416D7FF0_7 tLocal9;
            sub_00000001416E70C0(g_000000014AC59910, &tLocal9, &nLocal8);
            Object_1416D7FF0_8 tLocal10;
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
            if (BC_VERIFY_VALUE_WITH(sub_00000001416DFEF0(&tLocal9, sub_00000001416E6980(g_000000014AC59910, &tLocal10)), "spriteNameIt != sControllerIconToSpriteName.end()", "\"Failed to find a controller icon sprite.\"", sub_00000001406088E0, "Failed to find a controller icon sprite."))
            {
                sub_00000001416D7EA0(&((Object_1416D7FF0_9*)sub_00000001416E02B0(&tLocal9))->n08, pArg5, *(unsigned short*)&nArg1, fArg4);
            }
        }
        return;
    }
    int nLocal11 = nArg1;
    Object_1416D7FF0_10 tLocal12;
    sub_00000001416E70C0(g_000000014AC59910, &tLocal12, &nLocal11);
    Object_1416D7FF0_11 tLocal13;
    if (sub_00000001416DFEF0(&tLocal12, sub_00000001416E6980(g_000000014AC59910, &tLocal13)))
    {
        sub_00000001416D7EA0(&((Object_1416D7FF0_9*)sub_00000001416E02B0(&tLocal12))->n08, pArg5, *(unsigned short*)&nArg1, fArg4);
        return;
    }
    int nLocal14 = nArg1;
    Object_1416D7FF0_12 tLocal15;
    sub_00000001416E7220(g_000000014AC59990, &tLocal15, &nLocal14);
    Object_1416D7FF0_13 tLocal16;
    if (sub_00000001416DFF40(&tLocal15, sub_00000001416E69F0(g_000000014AC59990, &tLocal16)))
    {
        sub_00000001416D7CE0(((Object_1416D7FF0_14*)sub_00000001416E02E0(&tLocal15))->p08, (Object_1416D7CE0*)pArg5, *(unsigned short*)&nArg1, fArg4);
        return;
    }
    int nLocal17 = nArg1;
    Object_1416D7FF0_15 tLocal18;
    sub_00000001416E7380(g_000000014AC598F0, &tLocal18, &nLocal17);
    Object_1416D7FF0_16 tLocal19;
    if (sub_00000001416DFF90(&tLocal18, sub_00000001416E6A60(g_000000014AC598F0, &tLocal19)))
    {
        sub_00000001416D7CE0(((Object_1416D7FF0_17*)sub_00000001416E0310(&tLocal18))->p08, (Object_1416D7CE0*)pArg5, *(unsigned short*)&nArg1, fArg4);
        return;
    }
    int nLocal20 = sub_00000001431F9EA0(pArg3, glyphIndex, 4);
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(!nLocal20, "renderResult == FT_Err_Ok");
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(pArg3->p78->n60 == 0x62697473, "font->glyph->format == FT_GLYPH_FORMAT_BITMAP");
    *(Object_1416D7FF0*)(&pArg5->n04) = *(Object_1416D7FF0*)(&pArg3->p78->n30);
    Object_1416D7FF0_18* pLocal21 = (Object_1416D7FF0_18*)(&pArg3->p78->n68);
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(pLocal21->n1A == 2, "bitmap->pixel_mode == FT_PIXEL_MODE_GRAY");
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(pLocal21->n18 == 256, "bitmap->num_grays == 256");
    unsigned int nLocal22 = sub_00000001416D7820(pArg5->n08);
    unsigned int nLocal23 = sub_00000001416D7820(pArg5->n04);
    unsigned int nLocal24 = pLocal21->n04 * pLocal21->n00;
    void* pLocal25 = pLocal21->p10;
    sub_0000000141003240((Object_141003240*)(&pArg5->n00), pLocal25, nLocal24, nLocal23, nLocal22);
}
