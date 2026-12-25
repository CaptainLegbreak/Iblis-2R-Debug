// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000142FAD3C0(D2AssertSite*, const char*, ...);   // 0x0000000142FAD3C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142FAD3C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE420(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_1403DCAF0;
struct Object_1403DCC70;
struct Object_140479C60;
struct Object_14306EFE0;
struct Object_143068DC0;
struct Object_143068DC0_1;
struct Object_143068DC0_2;
struct Object_143068DC0_3;
struct Object_143068DC0_4;
struct Object_143068DC0_5;
struct Object_143068DC0_6;
struct Object_143068DC0_7;
struct Object_143068DC0_8;
struct Object_143068DC0_9;
struct Object_143068DC0_10;
struct Object_143068DC0_11;
struct Object_143068DC0_12;
struct Object_143068DC0_13;
struct Object_143068DC0_14;
struct Object_143068DC0_15;
struct Object_143068DC0_16;
struct Object_143068DC0_17;
struct Object_143068DC0_18;
struct Object_143068DC0_19;
struct Object_143068DC0_20;
struct Object_143068DC0_21;
struct Object_143068DC0_22;
struct Object_143068DC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
};
struct Object_143068DC0_1
{
};
struct Object_143068DC0_2
{
    void* p00;                          // 0x00
};
struct Object_143068DC0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143068DC0_4
{
    void* _unk0x00[2];
};
struct Object_143068DC0_5
{
    void* _unk0x00[3];
};
struct Object_143068DC0_6
{
    void* _unk0x00[4];
};
struct Object_143068DC0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143068DC0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_143068DC0_9
{
    void* _unk0x00[2];
};
struct Object_143068DC0_10
{
    void* _unk0x00[2];
};
struct Object_143068DC0_11
{
    void* _unk0x00[2];
};
struct Object_143068DC0_12
{
    void* _unk0x00[2];
};
struct Object_143068DC0_13
{
    void* _unk0x00[2];
};
struct Object_143068DC0_14
{
    void* _unk0x00[2];
};
struct Object_143068DC0_15
{
    void* _unk0x00[2];
};
struct Object_143068DC0_16
{
    void* _unk0x00[2];
};
struct Object_143068DC0_17
{
    void* _unk0x00[2];
};
struct Object_143068DC0_18
{
    void* _unk0x00[2];
};
struct Object_143068DC0_19
{
    void* _unk0x00[2];
};
struct Object_143068DC0_20
{
    void* _unk0x00[2];
};
struct Object_143068DC0_21
{
    void* _unk0x00[2];
};
struct Object_143068DC0_22
{
    void* _unk0x00[2];
};

extern char g_000000014B0273F8[];   // 0x000000014B0273F8
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* MemberEnd(void*, void*);   // 0x000000014035E790
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DCAF0(Object_1403DCAF0*);   // 0x00000001403DCAF0
bool sub_00000001403DCC70(Object_1403DCC70*);   // 0x00000001403DCC70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
bool sub_0000000140479C60(Object_140479C60*);   // 0x0000000140479C60
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
void sub_00000001406E4AA0(void*);   // 0x00000001406E4AA0
void* sub_0000000142CA5780(void*, int);   // 0x0000000142CA5780
void* sub_0000000143069770(void*, void*);   // 0x0000000143069770
void* sub_0000000143069820(void*, void*);   // 0x0000000143069820
void* sub_00000001430698D0(void*, void*);   // 0x00000001430698D0
void* sub_0000000143069980(void*, void*);   // 0x0000000143069980
void* sub_0000000143069A30(void*, void*);   // 0x0000000143069A30
void* sub_0000000143069B30(void*, void*);   // 0x0000000143069B30
void* sub_0000000143069C20(void*, void*);   // 0x0000000143069C20
void* sub_0000000143069D00(void*, void*);   // 0x0000000143069D00
void* sub_0000000143069DF0(void*, void*);   // 0x0000000143069DF0
void sub_000000014306B410(void*, void*, void*, int);   // 0x000000014306B410
void sub_000000014306DAC0(void*, void*);   // 0x000000014306DAC0
void sub_000000014306E320(void*, void*);   // 0x000000014306E320
bool sub_000000014306E380(void*, void*);   // 0x000000014306E380
void* sub_000000014306E440(void*, void*);   // 0x000000014306E440
void* sub_000000014306E4B0(void*);   // 0x000000014306E4B0
bool sub_000000014306EFE0(Object_14306EFE0*);   // 0x000000014306EFE0
void* sub_00000001430704F0(void*, void*);   // 0x00000001430704F0
void* sub_0000000143070640(void*, void*, void*);   // 0x0000000143070640
void sub_0000000143070910(void*, void*);   // 0x0000000143070910
void* sub_0000000143071220(void*);   // 0x0000000143071220

// 0x0000000143068DC0
void sub_0000000143068DC0(Object_143068DC0* pArg1, void* pArg2)
{
    sub_000000014306B410(pArg2, (void*)"type", &pArg1->n10, 0);
    sub_000000014052CEF0(pArg2, (void*)"eventTimestamp", (float*)(&pArg1->n00), 0);
    sub_000000014052CEF0(pArg2, (void*)"duration", (float*)(&pArg1->n04), 0);
    if (!sub_000000014052CCF0(pArg2, (void*)"eventNameHash", &pArg1->n08, 0))
    {
        Object_143068DC0_1 tLocal1 = {};
        pArg1->n08 = sub_0000000140367200(&tLocal1, c_str(&pArg1->n10));
    }
    void* pLocal2;
    FindMember(pArg2, &pLocal2, (void*)"eventParams");
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, ((Object_143068DC0_2*)MemberEnd(pArg2, &pLocal3))->p00))
    {
        void* pLocal4 = &((Object_143068DC0_3*)sub_00000001403574B0(&pLocal2))->n10;
        void* pLocal5;
        sub_00000001403DBB70((Object_1403DC950*)pLocal4, &pLocal5);
        unsigned int nLocal6 = 0;
        for (; nLocal6 < (unsigned int)sub_00000001403DFD20(&pLocal5); ++nLocal6)
        {
            void* pLocal7 = sub_0000000142CA5780(&pLocal5, nLocal6);
            Object_143068DC0_4 tLocal8;
            sub_000000014306DAC0(&tLocal8, 0);
            Object_143068DC0_5 tLocal9;
            sub_0000000143070640(g_000000014B0273F8, &tLocal9, &pArg1->n08);
            Object_143068DC0_6 tLocal10;
            if (sub_000000014306E380(&tLocal9, sub_00000001430704F0(g_000000014B0273F8, &tLocal10)))
            {
                void* pLocal11 = &((Object_143068DC0_7*)sub_000000014306E4B0(&tLocal9))->n08;
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event.cpp"
                D2_ASSERT_TEXT((void*)(unsigned long long)nLocal6 < sub_0000000143071220(pLocal11), "paramIdx < eventParamTypes.size()");
                unsigned char nLocal12 = ((Object_143068DC0_8*)sub_000000014306E440(pLocal11, (void*)(unsigned long long)nLocal6))->n00;
                switch ((int)nLocal12)
                {
                case 1:
                    Object_143068DC0_9 tLocal13;
                    sub_000000014306E320(&tLocal8, sub_0000000143069770(&tLocal13, pLocal7));
                    sub_00000001406E4AA0(&tLocal13);
                    break;
                case 3:
                    Object_143068DC0_10 tLocal14;
                    sub_000000014306E320(&tLocal8, sub_0000000143069820(&tLocal14, pLocal7));
                    sub_00000001406E4AA0(&tLocal14);
                    break;
                case 2:
                    Object_143068DC0_11 tLocal15;
                    sub_000000014306E320(&tLocal8, sub_00000001430698D0(&tLocal15, pLocal7));
                    sub_00000001406E4AA0(&tLocal15);
                    break;
                case 4:
                    Object_143068DC0_12 tLocal16;
                    sub_000000014306E320(&tLocal8, sub_0000000143069980(&tLocal16, pLocal7));
                    sub_00000001406E4AA0(&tLocal16);
                    break;
                case 5:
                    Object_143068DC0_13 tLocal17;
                    sub_000000014306E320(&tLocal8, sub_0000000143069A30(&tLocal17, pLocal7));
                    sub_00000001406E4AA0(&tLocal17);
                    break;
                case 6:
                    Object_143068DC0_14 tLocal18;
                    sub_000000014306E320(&tLocal8, sub_0000000143069B30(&tLocal18, pLocal7));
                    sub_00000001406E4AA0(&tLocal18);
                    break;
                case 7:
                    Object_143068DC0_15 tLocal19;
                    sub_000000014306E320(&tLocal8, sub_0000000143069C20(&tLocal19, pLocal7));
                    sub_00000001406E4AA0(&tLocal19);
                    break;
                case 8:
                    Object_143068DC0_16 tLocal20;
                    sub_000000014306E320(&tLocal8, sub_0000000143069D00(&tLocal20, pLocal7));
                    sub_00000001406E4AA0(&tLocal20);
                    break;
                case 9:
                    Object_143068DC0_17 tLocal21;
                    sub_000000014306E320(&tLocal8, sub_0000000143069DF0(&tLocal21, pLocal7));
                    sub_00000001406E4AA0(&tLocal21);
                    break;
                default:
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event.cpp"
                    D2_ASSERT_TEXT_MESSAGE(false, "false", "Unsupported animation event parameter type found in the JSON string.");
                }
            }
            else
            {
                void* pLocal22;
                FindMember(pLocal7, &pLocal22, (void*)"value");
                void* pLocal23;
                if (sub_0000000140357020(&pLocal22, ((Object_143068DC0_2*)MemberEnd(pLocal7, &pLocal23))->p00))
                {
                    void* pLocal24 = &((Object_143068DC0_3*)sub_00000001403574B0(&pLocal22))->n10;
                    if (sub_0000000140479C60((Object_140479C60*)pLocal24))
                    {
                        Object_143068DC0_18 tLocal25;
                        sub_000000014306E320(&tLocal8, sub_0000000143069770(&tLocal25, pLocal7));
                        sub_00000001406E4AA0(&tLocal25);
                    }
                    else
                    {
                        if (sub_00000001403DCC70((Object_1403DCC70*)pLocal24))
                        {
                            Object_143068DC0_19 tLocal26;
                            sub_000000014306E320(&tLocal8, sub_0000000143069820(&tLocal26, pLocal7));
                            sub_00000001406E4AA0(&tLocal26);
                        }
                        else
                        {
                            if (sub_00000001403DCAF0((Object_1403DCAF0*)pLocal24))
                            {
                                Object_143068DC0_20 tLocal27;
                                sub_000000014306E320(&tLocal8, sub_00000001430698D0(&tLocal27, pLocal7));
                                sub_00000001406E4AA0(&tLocal27);
                            }
                            else
                            {
                                if (sub_000000014306EFE0((Object_14306EFE0*)pLocal24))
                                {
                                    Object_143068DC0_21 tLocal28;
                                    sub_000000014306E320(&tLocal8, sub_0000000143069980(&tLocal28, pLocal7));
                                    sub_00000001406E4AA0(&tLocal28);
                                }
                                else
                                {
                                    if (sub_000000014035E5E0((Object_14035E5E0*)pLocal24))
                                    {
                                        Object_143068DC0_22 tLocal29;
                                        sub_000000014306E320(&tLocal8, sub_0000000143069A30(&tLocal29, pLocal7));
                                        sub_00000001406E4AA0(&tLocal29);
                                    }
                                    else
                                    {
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event.cpp"
                                        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unsupported animation event parameter type found in the JSON string.");
                                    }
                                }
                            }
                        }
                    }
                }
                else
                {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event.cpp"
                    D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE420(false, "false", "Animation event parameter has no 'value' member in the JSON string.");
                }
            }
            void* pLocal30 = &pArg1->n40;
            sub_0000000143070910(pLocal30, &tLocal8);
            sub_00000001406E4AA0(&tLocal8);
        }
        sub_00000001403D4C20(&pLocal5);
    }
}
