// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140384160;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1416D8540;
struct Object_1416D9200;
struct Object_1416DC7C0;
struct Object_1416DF0A0;
struct Object_1416DF4D0;
struct Object_1416D7000;
struct Object_1416D7000_1;
struct Object_1416D7000_2;
struct Object_1416D7000_3;
struct Object_1416D7000_4;
struct Object_1416D7000_5;
struct Object_1416D7000_6;
struct Object_1416D7000_7;
struct Object_1416D7000_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1416D7000
{
    void* _unk0x00[3];
};
struct Object_1416D7000_1
{
    char _unk0x00[0x1E18];
    unsigned char n1E18;                // 0x1E18
    char _unk0x1E19[0x81B];
    int n2634;                          // 0x2634
    char _unk0x2638[0x8];
};
struct Object_1416D7000_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_1416D7000_3
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    char _unk0x30[0x8];
    int n38;                            // 0x38
    char _unk0x3C[0xC];
    int n48;                            // 0x48
};
struct Object_1416D7000_4
{
    long long _unk0x00[2];
};
struct Object_1416D7000_5
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};
struct Object_1416D7000_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1416D7000_7
{
    int n00;                            // 0x00
    char _unk0x04[0x20];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_1416D7000_8
{
    int n00;                            // 0x00
};

extern void* g_0000000149A20D20;   // 0x0000000149A20D20
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
void* sub_0000000140F4D8A0(Object_140384160);   // 0x0000000140F4D8A0
// iblis: differs an object is passed by value
void* sub_000000014159FA00(void*);   // 0x000000014159FA00
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
int sub_00000001416D7820(int);   // 0x00000001416D7820
int sub_00000001416D7860(int);   // 0x00000001416D7860
bool sub_00000001416D8540(int, void*, Object_1416D8540*);   // 0x00000001416D8540
void sub_00000001416D9200(void*, Object_1416D9200*, void*, float, void*);   // 0x00000001416D9200
void sub_00000001416DAEC0(void*, void*);   // 0x00000001416DAEC0
void* sub_00000001416DC7C0(Object_1416DC7C0*, void*, void*, void*, void*);   // 0x00000001416DC7C0
void sub_00000001416DC910(void*, void*, void*, void*, void*);   // 0x00000001416DC910
void sub_00000001416DEA30(void*);   // 0x00000001416DEA30
void* sub_00000001416DEE70(void*, void*);   // 0x00000001416DEE70
void* sub_00000001416DF0A0(Object_1416DF0A0*);   // 0x00000001416DF0A0
void sub_00000001416DF340(void*);   // 0x00000001416DF340
void sub_00000001416DF4D0(Object_1416DF4D0*);   // 0x00000001416DF4D0
void* sub_00000001416E0190(void*, void*);   // 0x00000001416E0190
void* sub_00000001416E0200(void*, void*);   // 0x00000001416E0200
bool sub_00000001416E7500(void*);   // 0x00000001416E7500
void* sub_00000001416EA750(void*);   // 0x00000001416EA750
void* sub_00000001416EA770(void*);   // 0x00000001416EA770
void* sub_00000001416EA8D0(void*);   // 0x00000001416EA8D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x00000001416D7000
void* sub_00000001416D7000(void* pArg1, void* str, Object_1416D7000_2* pArg3, Object_1416D7000_3* style, float fArg5)
{
#line 1232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(str, "str != nullptr");
#line 1233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(style, "style != nullptr");
    Object_1416D7000 tLocal1;
    sub_000000014159FA00(&tLocal1);
    Object_1416D7000_1 tLocal2;
    sub_00000001416DF0A0((Object_1416DF0A0*)(&tLocal2));
    void* pLocal3;
    sub_00000001416D9200(str, (Object_1416D9200*)style, &tLocal2, fArg5, sub_000000014041E630((Object_14041E630_1*)pArg3, (Object_14041E630*)(&pLocal3)));
    int nLocal4 = (int)((unsigned long long)(long long)tLocal2.n2634 / (unsigned long long)sub_00000001416EA770(&tLocal2.n1E18));
    int nLocal5 = sub_00000001416D7860(pArg3->n0C);
    int nLocal6 = !style->n2C ? 0 : (style->n2C == 2 ? nLocal5 - tLocal2.n2634 : (nLocal5 - tLocal2.n2634) / 2);
    if (style->n38 == 2)
    {
        nLocal6 += tLocal2.n2634 - nLocal4;
    }
    int nLocal7 = 0;
    unsigned long long nLocal8 = 0;
    void* pLocal9 = str;
    unsigned long long nLocal10 = strlen((const char*)str);
    Object_1416D7000_4 tLocal11;
    sub_00000001416DEA30(&tLocal11);
    while (nLocal10 > 0)
    {
        int nLocal12 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal9), (Object_1405E4370_2*)(&nLocal10));
        int nLocal13 = pArg3->n00;
        int nLocal14 = sub_00000001416D7820(nLocal4 * nLocal7 + nLocal6) + pArg3->n04;
        int nLocal15 = 0;
        int nLocal16 = sub_00000001416D7820(nLocal4);
#line 1267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
        D2_ASSERT_TEXT((void*)(long long)nLocal7 < sub_00000001416EA770(&tLocal2.n1E18), "line < layoutInfo.lineOffsets.size()");
        int nLocal17 = ((Object_1416D7000_5*)sub_00000001416E0200(&tLocal2.n1E18, (void*)(long long)nLocal7))->n08;
        unsigned long long nLocal18;
        if (style->n48 == 1 && nLocal10 >= (nLocal18 = 1) && sub_00000001416D8540(nLocal12, pLocal9, 0))
        {
            nLocal10 -= nLocal18;
            pLocal9 = (char*)pLocal9 + nLocal18;
            int nLocal19 = 0;
            for (; (void*)(long long)nLocal19 < &((Object_1416D7000_6*)sub_0000000140F4D8A0(Object_140384160(g_0000000149A20D20)))->n01; ++nLocal19)
            {
                int nLocal20 = 0;
                int nLocal21 = 0;
                sub_00000001416DC910(&tLocal1, &nLocal13, &nLocal14, &nLocal21, &nLocal20);
            }
            continue;
        }
        bool nLocal22 = (void*)nLocal8 >= sub_00000001416EA750(&tLocal2) || ((Object_1416D7000_7*)sub_00000001416E0190(&tLocal2, (void*)nLocal8))->n00 != nLocal12;
        bool nLocal23 = nLocal12 == 32 && nLocal8 >= ((Object_1416D7000_5*)sub_00000001416E0200(&tLocal2.n1E18, (void*)(long long)nLocal7))->n00 && nLocal22;
        if (nLocal12 == 10 || nLocal23)
        {
            if (sub_00000001416E7500(&tLocal11) && ((Object_1416D7000_8*)sub_00000001416EA8D0(&tLocal11))->n00 != 10)
            {
                int nLocal24 = ((Object_1416D7000_7*)sub_00000001416E0190(&tLocal2, (void*)(nLocal8 - 1)))->n24;
                int nLocal25 = ((Object_1416D7000_7*)sub_00000001416E0190(&tLocal2, (void*)(nLocal8 - 1)))->n28;
                nLocal13 = sub_00000001416D7820(nLocal24 + nLocal25 + nLocal17) + pArg3->n00;
                nLocal15 = 0;
            }
            ++nLocal7;
        }
        else
        {
            if (nLocal8 >= ((Object_1416D7000_5*)sub_00000001416E0200(&tLocal2.n1E18, (void*)(long long)nLocal7))->n00)
            {
                ++nLocal7;
                nLocal14 = sub_00000001416D7820(nLocal4 * nLocal7 + nLocal6) + pArg3->n04;
            }
            if ((void*)nLocal8 < sub_00000001416EA750(&tLocal2))
            {
                if (((Object_1416D7000_7*)sub_00000001416E0190(&tLocal2, (void*)nLocal8))->n00 == nLocal12)
                {
                    int nLocal26 = ((Object_1416D7000_7*)sub_00000001416E0190(&tLocal2, (void*)nLocal8))->n24;
                    int nLocal27 = ((Object_1416D7000_7*)sub_00000001416E0190(&tLocal2, (void*)nLocal8))->n28;
                    nLocal13 = sub_00000001416D7820(nLocal26 + nLocal17) + pArg3->n00;
                    nLocal15 = sub_00000001416D7820(nLocal27);
                    ++nLocal8;
                }
            }
            else
            {
                LogWrite("\"GlyphRectDebugging\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp", 0x537, "Trying to access glyph outside of draw positions vector");
            }
        }
        sub_00000001416DC7C0((Object_1416DC7C0*)(&tLocal1), &nLocal13, &nLocal14, &nLocal15, &nLocal16);
        sub_00000001416DAEC0(&tLocal11, &nLocal12);
    }
    sub_00000001416DEE70(pArg1, &tLocal1);
    sub_00000001416DF340(&tLocal11);
    sub_00000001416DF4D0((Object_1416DF4D0*)(&tLocal2));
    sub_00000001415A07D0(&tLocal1);
    return pArg1;
}
