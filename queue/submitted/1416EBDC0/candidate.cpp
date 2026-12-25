// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140D85B10(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140484C00(D2AssertSite*, const char*, ...);   // 0x0000000140484C00
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140484C00(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409E2D30(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1416EBDC0;
struct Object_1416EBDC0_1;
struct Object_1416EBDC0_2;
struct Object_1416EBDC0_3;
struct Object_1416EBDC0_4;
struct Object_1416EBDC0_5;
struct Object_1416EBDC0_6;
struct Object_1416EBDC0_7;
struct Object_1416EBDC0_8;
struct Object_1416EBDC0_9;
struct Object_1416EBDC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416EBDC0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x8];
    int n38;                            // 0x38
    char _unk0x3C[0xC];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned int n50;                   // 0x50
    unsigned int n54;                   // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
};
struct Object_1416EBDC0_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[7];
    void* p40;                          // 0x40
    void* _unk0x48[2];
    int n58;                            // 0x58
    int _unk0x5C;
};
struct Object_1416EBDC0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
};
struct Object_1416EBDC0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
};
struct Object_1416EBDC0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1416EBDC0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_1416EBDC0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_1416EBDC0_8
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x4];
    unsigned short n08;                 // 0x08
};
struct Object_1416EBDC0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
extern long long g_000000014ADC9350;   // 0x000000014ADC9350
extern char g_000000014ADC93D8[];   // 0x000000014ADC93D8
// iblis: differs only its bytes are used here
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
void sub_00000001410018E0(void*, int, int, int, int, int);   // 0x00000001410018E0
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
int sub_00000001416EC630(int, int, int);   // 0x00000001416EC630
int sub_00000001416EC660(int);   // 0x00000001416EC660
bool sub_00000001416ECBC0(void*);   // 0x00000001416ECBC0
int sub_00000001416ECC40(char*);   // 0x00000001416ECC40
void* sub_00000001416F2870(void*);   // 0x00000001416F2870
void* sub_00000001416F2A40(void*);   // 0x00000001416F2A40

// 0x00000001416EBDC0
void sub_00000001416EBDC0(Object_1416EBDC0_4* pArg1, Object_1416EBDC0* pArg2, Object_1416EBDC0_1* pArg3)
{
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg2->n08 >= 0 && pArg2->n0C >= 0, "screenRect.width >= 0 && screenRect.height >= 0", "Text area is negative");
    int nLocal1 = sub_00000001416EC630(pArg3->n08, pArg3->n0C, pArg3->n10);
    int nLocal2 = sub_00000001416EC660(pArg3->n14);
    Object_1416EBDC0_2 tLocal3 = {};
    tLocal3.p40 = ((Object_1416EBDC0_3*)g_000000014ADC9060)[g_0000000149A21920].p00;
    tLocal3.n58 = 0;
    int nLocal4;
    if (pArg3->n38 == 2)
    {
        nLocal4 = pArg1->n20;
    }
    else
    {
        nLocal4 = pArg1->n18;
    }
    int nLocal5;
    switch (pArg3->n2C)
    {
    case 0:
    {
        nLocal5 = pArg2->n04 + nLocal4;
        break;
    }
    case 1:
    {
        nLocal5 = pArg2->n04 + nLocal4 + (pArg2->n0C - pArg1->n20) / 2;
        break;
    }
    case 2:
    {
        nLocal5 = pArg2->n04 + nLocal4 + pArg2->n0C - pArg1->n20;
        break;
    }
    default:
#line 673 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140484C00(false, "false", "Unknown vertical alignment option");
        return;
    }
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001409E2D30(pArg3->n28 >= 0 && pArg3->n28 <= 2, "D2WinFontAlignment::D2WinFontHorizontal::Left <= style.alignment.h && style.alignment.h <= D2WinFontAlignment::D2WinFontHorizontal::Right", "Unknown horizontal alignment option");
    Object_1416EBDC0_5* pLocal6 = (Object_1416EBDC0_5*)(&pArg3->n58);
    int nLocal7 = sub_00000001416EC630(pLocal6->n00, pLocal6->n04, pLocal6->n08);
    void* pLocal8 = sub_00000001416F2870(&pArg1->n00);
    while (pLocal8 != sub_00000001416F2A40(&pArg1->n00))
    {
        Object_1416EBDC0_6* pLocal9 = (Object_1416EBDC0_6*)sub_00000001416F2A40(&pArg1->n00);
        if (pArg3->n38 == 2)
        {
            pLocal9 = (Object_1416EBDC0_6*)pLocal8;
            for (; pLocal9 != sub_00000001416F2A40(&pArg1->n00); pLocal9 = (Object_1416EBDC0_6*)(&pLocal9->n20))
            {
                if (pLocal9->n00)
                {
                    pLocal9 = (Object_1416EBDC0_6*)(&pLocal9->n20);
                    break;
                }
                nLocal5 -= pArg1->n18;
            }
        }
        int nLocal10 = nLocal5;
        void* pLocal11 = 0;
        Object_1416EBDC0_7* pLocal12 = (Object_1416EBDC0_7*)pLocal8;
        for (; (void*)pLocal12 != pLocal9; pLocal12 = (Object_1416EBDC0_7*)(&pLocal12->n20))
        {
            int nLocal13;
            switch (pArg3->n28)
            {
            case 0:
            default:
            {
                nLocal13 = pArg2->n00;
                break;
            }
            case 1:
            {
                nLocal13 = (pArg2->n08 - pLocal12->n18) / 2 + pArg2->n00;
                break;
            }
            case 2:
            {
                nLocal13 = pArg2->n00 + pArg2->n08 - pLocal12->n18;
            }
            }
            void* pLocal14 = sub_0000000140396840(&pLocal12->n08);
            void* pLocal15 = sub_0000000140397EB0(&pLocal12->n08);
            while (pLocal15 > (void*)0)
            {
                if (pLocal15 >= (void*)g_000000014ADC9350 && sub_00000001416ECBC0(pLocal14))
                {
                    if (pArg3->n48 == 1)
                    {
                        nLocal1 = sub_00000001416ECC40((char*)pLocal14 - 1 + g_000000014ADC9350);
                    }
                    pLocal14 = (char*)pLocal14 + g_000000014ADC9350;
                    pLocal15 = (char*)pLocal15 - g_000000014ADC9350;
                    pLocal11 = (char*)pLocal11 + g_000000014ADC9350;
                }
                else
                {
                    void* pLocal16 = pLocal14;
                    int nLocal17 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal14), (Object_1405E4370_2*)(&pLocal15));
                    if (nLocal17 != 10)
                    {
                        Object_1416EBDC0_8* pLocal18 = (Object_1416EBDC0_8*)((void* (*)(int))((void*)(*(long long*)g_000000014ADC93D8)))(nLocal17);
                        tLocal3.n00 = pLocal18->n08;
                        bool nLocal19 = pLocal11 >= (void*)(unsigned long long)pArg3->n50 && pLocal11 < (void*)(unsigned long long)pArg3->n54;
                        if (nLocal19)
                        {
                            Object_1416EBDC0_9* pLocal20 = (Object_1416EBDC0_9*)(&pArg3->n68);
                            float aLocal21[] = { (float)pLocal20->n00 / 255.0f, (float)pLocal20->n04 / 255.0f, (float)pLocal20->n08 / 255.0f, (float)pLocal20->n0C / 255.0f };
                            sub_0000000141002DC0(nLocal13, nLocal5 - pArg1->n18, nLocal13 + pLocal18->n03, nLocal5, aLocal21, 1);
                        }
                        sub_00000001410018E0(&tLocal3, nLocal13, nLocal5, -1, nLocal2, nLocal19 ? nLocal7 : nLocal1);
                        nLocal13 += pLocal18->n03;
                    }
                    pLocal11 = (char*)pLocal11 + ((char*)pLocal14 - (char*)pLocal16);
                }
            }
            nLocal5 += pArg1->n18;
        }
        if (pArg3->n38 == 2)
        {
            nLocal5 = nLocal10 - pArg1->n18;
        }
        pLocal8 = pLocal9;
    }
}
