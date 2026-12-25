// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1416E0030;
struct Object_1416E2D50;
struct Object_1431FA830;
struct Object_1431FA830_1;
struct Object_1431FB030;
struct Object_1416E2330;
struct Object_1416E2330_1;
struct Object_1416E2330_2;
struct Object_1416E2330_3;
struct Object_1416E2330_4;
struct Object_1416E2330_5;
struct Object_1416E2330_6;
struct Object_1416E2330_7;
struct Object_1416E2330_8;
struct Object_1416E2330_9;
struct Object_1416E2330_10;
struct Object_1416E2330_11;
struct Object_1416E2330_12;
struct Object_1416E2330_13;
struct Object_1416E2330_14;
struct Object_1416E2330_15;
struct Object_1416E2330_16;
struct Object_1416E2330
{
    Object_1416E2330_3* p00;            // 0x00
};
struct Object_1416E2330_1
{
    Object_1416E2330* p00;              // 0x00
    Object_1416E2330_2* p08;            // 0x08
    Object_1416E2330_6* p10;            // 0x10
    Object_1416E2330_8* p18;            // 0x18
    Object_1416E2330_9* p20;            // 0x20
    Object_1416E2330_12* p28;           // 0x28
    void* p30;                          // 0x30
    Object_1416E2330_16* p38;           // 0x38
};
struct Object_1416E2330_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1416E2330_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1416E2330_4
{
    int n00;                            // 0x00
};
struct Object_1416E2330_5
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_1416E2330_6
{
    float f00;                          // 0x00
};
struct Object_1416E2330_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1416E2330_8
{
    int n00;                            // 0x00
};
struct Object_1416E2330_9
{
    int n00;                            // 0x00
};
struct Object_1416E2330_10
{
    void* _unk0x00[3];
};
struct Object_1416E2330_11
{
    void* _unk0x00[3];
};
struct Object_1416E2330_12
{
    float f00;                          // 0x00
};
struct Object_1416E2330_13
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1416E2330_14
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1416E2330_15
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1416E2330_16
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

extern char g_000000014AC59A30[];   // 0x000000014AC59A30
bool sub_00000001405E4840(int);   // 0x00000001405E4840
void sub_00000001416D7FF0(int, int, void*, float, void*);   // 0x00000001416D7FF0
int sub_00000001416D8640(void*, int);   // 0x00000001416D8640
bool sub_00000001416DFDD0(void*, void*);   // 0x00000001416DFDD0
void* sub_00000001416E0030(Object_1416E0030*, void*);   // 0x00000001416E0030
void* sub_00000001416E0340(void*);   // 0x00000001416E0340
void sub_00000001416E1850(void*, void*, void*, void*, int, int);   // 0x00000001416E1850
bool sub_00000001416E2D50(Object_1416E2D50*);   // 0x00000001416E2D50
void* sub_00000001416E68A0(void*, void*);   // 0x00000001416E68A0
void sub_00000001416E6E00(void*, void*, void*);   // 0x00000001416E6E00
int sub_00000001431FA830(Object_1431FA830*, int, int, int, Object_1431FA830_1*);   // 0x00000001431FA830
int sub_00000001431FB030(Object_1431FB030*, unsigned int);   // 0x00000001431FB030

// one object in the frame
struct Group_1416E2330_5
{
    Object_1416E2330_7 tLocal5;
    int nLocal6;
};

// 0x00000001416E2330
int sub_00000001416E2330(Object_1416E2330_1* pArg1, void* pArg2, int nArg3, unsigned char nArg4, Object_1416E2330_4* pArg5)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001405E4840(nArg3);
    int glyphIndex = sub_00000001416D8640(pArg1->p00->p00, nArg3);
    if (!glyphIndex)
    {
        glyphIndex = sub_00000001431FB030((Object_1431FB030*)pArg1->p00->p00, 42);
        nArg3 = 42;
        pArg1->p08->n00 = 1;
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
        D2_ASSERT_TEXT_MESSAGE(glyphIndex, "glyphIndex != 0", "The fonts doesn't have '*'?");
    }
    int nLocal3 = 0;
    if (pArg1->p00->p00->n08 & 64 && pArg5 && pArg5->n00)
    {
        Object_1416E2330_5 tLocal4;
        sub_00000001431FA830((Object_1431FA830*)pArg1->p00->p00, pArg5->n00, glyphIndex, 0, (Object_1431FA830_1*)(&tLocal4));
        nLocal3 = (int)((float)tLocal4.n00 * pArg1->p10->f00);
    }
    Group_1416E2330_5 tGroup5;

    tGroup5.tLocal5.n00 = nArg3;
    tGroup5.tLocal5.n04 = pArg1->p18->n00;
    tGroup5.nLocal6 = pArg1->p20->n00;
    Object_1416E2330_14* pLocal7 = 0;
    Object_1416E2330_10 tLocal8;
    sub_00000001416E6E00(g_000000014AC59A30, &tLocal8, &tGroup5.tLocal5);
    Object_1416E2330_11 tLocal9;
    if (sub_00000001416DFDD0(&tLocal8, sub_00000001416E68A0(g_000000014AC59A30, &tLocal9)))
    {
        pLocal7 = (Object_1416E2330_14*)sub_00000001416E0030((Object_1416E0030*)g_000000014AC59A30, &tGroup5.tLocal5);
        sub_00000001416D7FF0(nArg3, glyphIndex, pArg1->p00->p00, pArg1->p28->f00, pLocal7);
    }
    else
    {
        pLocal7 = (Object_1416E2330_14*)(&((Object_1416E2330_13*)sub_00000001416E0340(&tLocal8))->n0C);
        if (!sub_00000001416E2D50((Object_1416E2D50*)(&pLocal7->n00)))
        {
            sub_00000001416D7FF0(nArg3, glyphIndex, pArg1->p00->p00, pArg1->p28->f00, pLocal7);
        }
    }
    Object_1416E2330_15* pLocal10 = (Object_1416E2330_15*)(&pLocal7->n04);
    int nLocal11 = (int)((float)pLocal10->n10 * pArg1->p10->f00);
    if (nArg4)
    {
        void* pLocal12 = pArg1->p30;
        sub_00000001416E1850(pLocal12, pArg2, &tGroup5.tLocal5, pLocal10, nLocal3, nLocal11);
    }
    if ((!nLocal1 || pArg1->p38->n14) && pArg5)
    {
        pArg5->n00 = glyphIndex;
    }
    return nLocal3 + nLocal11;
}
