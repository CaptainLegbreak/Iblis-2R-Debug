// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[8256];
    char n2040;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14038C1A0;
struct Object_142EED1E0;
struct Object_142EED200;
struct Object_142EED3E0;
struct Object_142EEDC10;
struct Object_142EEEE70;
struct Object_142EEEF60;
struct Object_142EEEF60_1;
struct Object_142EEEF60_2;
struct Object_142EEEF60_3;
struct Object_142EEEF60_4;
struct Object_142EEEF60_5;
struct Object_142EEEF60_6;
struct Object_142EEEF60
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x202F];
    int n2040;                          // 0x2040
};
struct Object_142EEEF60_1
{
    void* _unk0x00[3];
    char a18[16];                       // 0x18
};
struct Object_142EEEF60_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EEEF60_3
{
    void* p00;                          // 0x00
};
struct Object_142EEEF60_4
{
    long long _unk0x00[5];
};
struct Object_142EEEF60_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142EEEF60_6
{
    void* p00;                          // 0x00
};

void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* Format(void*, void*, ...);   // 0x00000001404109E0
float sub_00000001404200A0(float);   // 0x00000001404200A0
bool sub_0000000142ED9730(D2AssertSite*, const char*, const void*);   // 0x0000000142ED9730
// iblis: differs the variables are handed on by their address
void sub_0000000142EE3610(void*, void*, unsigned char);   // 0x0000000142EE3610
void* sub_0000000142EE63B0(void*, void*);   // 0x0000000142EE63B0
void* sub_0000000142EED1E0(Object_142EED1E0*);   // 0x0000000142EED1E0
float sub_0000000142EED200(Object_142EED200*);   // 0x0000000142EED200
float sub_0000000142EED3E0(Object_142EED3E0*);   // 0x0000000142EED3E0
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10
void* sub_0000000142EEEE70(Object_142EEEE70*, void*);   // 0x0000000142EEEE70
void* sub_0000000142EF1A40(void*);   // 0x0000000142EF1A40
void* sub_0000000142EF2730(void*);   // 0x0000000142EF2730
void* sub_0000000142EF35E0(void*);   // 0x0000000142EF35E0

// 0x0000000142EEEF60
void* sub_0000000142EEEF60(Object_142EEEF60* pArg1, void* pArg2)
{
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 2, "m_type == NodeType::DrawStats");
    Object_142EEEF60_1 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = (int)sub_00000001404200A0(sub_0000000142EED200((Object_142EED200*)pArg1));
    int nLocal3 = (int)sub_00000001404200A0(sub_0000000142EED3E0((Object_142EED3E0*)pArg1));
    double fLocal4 = (double)sub_0000000142EEDC10((Object_142EEDC10*)pArg1);
    Format(&tLocal1, (void*)"%1.3f,%d,%d,", fLocal4, nLocal3, nLocal2);
    switch (pArg1->n2040)
    {
    case 0:
    {
        void* pLocal5 = &pArg1->n10;
        Object_142EEEF60_2* pLocal6 = (Object_142EEEF60_2*)sub_0000000142EF1A40(pLocal5);
        void* pLocal7 = sub_0000000142EF2730(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_142EEEF60_2*)(&pLocal6->n08))
        {
            Object_142EEEF60_3* pLocal8 = (Object_142EEEF60_3*)pLocal6;
            void* pLocal9 = pLocal8->p00;
                Object_142EEEF60_4 tLocal10;
            sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_0000000142EEEE70((Object_142EEEE70*)pLocal9, &tLocal10));
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
        break;
    }
    case 1:
    {
        Object_142EEEF60_5 tLocal12 = {};
        unsigned char nLocal11 = tLocal12.n00;
        unsigned char nLocal13 = nLocal11;
        void* pLocal14 = sub_0000000142EF2730(&pArg1->n10);
        void* pLocal15 = sub_0000000142EF1A40(&pArg1->n10);
        sub_0000000142EE3610(pLocal15, pLocal14, nLocal13);
        unsigned long long nLocal16 = 0;
        for (; nLocal16 < 10; ++nLocal16)
        {
            if ((void*)nLocal16 < sub_0000000142EF35E0(&pArg1->n10))
            {
                void* pLocal17 = &pArg1->n10;
                void* pLocal18 = ((Object_142EEEF60_6*)sub_0000000142EE63B0(pLocal17, (void*)nLocal16))->p00;
                int nLocal19 = (int)sub_00000001404200A0(sub_0000000142EED200((Object_142EED200*)pLocal18));
                int nLocal20 = (int)sub_00000001404200A0(sub_0000000142EED3E0((Object_142EED3E0*)pLocal18));
                double fLocal21 = (double)sub_0000000142EEDC10((Object_142EEDC10*)pLocal18);
                void* pLocal22 = sub_0000000142EED1E0((Object_142EED1E0*)pLocal18);
                sub_000000014033DA40(&tLocal1, (void*)"%s,%1.3f,%d,%d,", pLocal22, fLocal21, nLocal20, nLocal19);
            }
            else
            {
                sub_000000014033D8E0(&tLocal1, (void*)" , , , ,");
            }
        }
        break;
    }
    case 2:
        break;
    default:
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
        BC_ASSERT_HAND(false, (c0 = (const Reported*)pArg1), "false", "\"Unknown CSV Child Mode\"", sub_0000000142ED9730, "Unknown CSV Child Mode", &c0->n2040);
    }
    Name_143507760(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
