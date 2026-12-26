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

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140CB94C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001405581D0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object;
struct Object_1403558F0;
struct Object_1403A72D0;
struct Object_1403A95E0;
struct Object_1405338E0;
struct Object_1416A6410;
struct Object_14376F3C0;
struct Streamer;
struct Object_1416A4EE0;
struct Object_1416A4EE0_1;
struct Object_1416A4EE0_2;
struct Object_1416A4EE0_3;
struct Object_1416A4EE0_4;
struct Object_1416A4EE0_5;
struct Object_1416A4EE0_6;
struct Object_1416A4EE0_7;
struct Object_1416A4EE0_8;
struct Object_1416A4EE0
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                  // 0xC0
};
struct Object_1416A4EE0_1
{
    long long _unk0x00[38];
};
struct Object_1416A4EE0_2
{
    void* _unk0x00[2];
};
struct Object_1416A4EE0_3
{
    long long _unk0x00[5];
};
struct Object_1416A4EE0_4
{
    long long _unk0x00[1];
};
struct Object_1416A4EE0_5
{
    long long _unk0x00[1];
};
struct Object_1416A4EE0_6
{
    long long _unk0x00[1];
};
struct Object_1416A4EE0_7
{
    long long _unk0x00[6];
};
struct Object_1416A4EE0_8
{
};

struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
struct Text_1403BD260
{
    void* _unk0x00[4];
};
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403A72D0(Object_1403A72D0*);   // 0x00000001403A72D0
void sub_00000001403A95E0(Object_1403A95E0*);   // 0x00000001403A95E0
bool operator==(Text_1403BD260&, void*);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* Value(void*);   // 0x0000000140444460
void sub_0000000140446210(void*);   // 0x0000000140446210
void sub_0000000140450F60(void*);   // 0x0000000140450F60
bool sub_000000014048B790(D2AssertSite*, const char*);   // 0x000000014048B790
// iblis: differs the variables are handed on by their address
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
bool sub_0000000140558300(D2AssertSite*, const char*);   // 0x0000000140558300
// iblis: differs the variables are handed on by their address
bool has_value(void*);   // 0x0000000140561820
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_00000001406436F0(void*, void*);   // 0x00000001406436F0
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_000000014068BF30(void*);   // 0x000000014068BF30
bool sub_00000001406990C0(D2AssertSite*, const char*);   // 0x00000001406990C0
// iblis: differs the variables are handed on by their address
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
void sub_0000000140867800(void*, void*);   // 0x0000000140867800
void* sub_0000000140868050(void*);   // 0x0000000140868050
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
bool sub_00000001409E2D30(D2AssertSite*, const char*);   // 0x00000001409E2D30
// iblis: differs the variables are handed on by their address
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880
void* sub_00000001416A6410(Object_1416A6410*, void*, void*, void*, void*);   // 0x00000001416A6410
void* sub_00000001416A6AB0(void*);   // 0x00000001416A6AB0
int sub_00000001416A6BF0(void*, void*, unsigned long long);   // 0x00000001416A6BF0
void sub_00000001416A7780(void*);   // 0x00000001416A7780
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0

// 0x00000001416A4EE0
void sub_00000001416A4EE0(Object_1416A4EE0* pArg1, void* pArg2)
{
    pArg1->nB8 = 0;
    sub_00000001416A7780(&pArg1->nC0);
    Object_1416A4EE0_1 tLocal1;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1), pArg2);
    void* pLocal2 = sub_00000001419855E0();
    Object_1416A4EE0_2 tLocal3;
    sub_0000000141985900((Streamer*)pLocal2, &tLocal3, &tLocal1, 0);
    if (sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal3)))
    {
        void* pLocal4 = sub_000000014049AB90(sub_000000014049A420(&tLocal3));
        int nLocal5 = 0;
        Object_1416A4EE0_3 tLocal6;
        InlineString16(&tLocal6);
        Object_1416A4EE0_4 tLocal7;
        Value(&tLocal7);
        Object_1416A4EE0_5 tLocal8;
        sub_0000000140FB5880(&tLocal8);
        Object_1416A4EE0_6 tLocal9;
        sub_0000000140FB5880(&tLocal9);
        Object_1416A4EE0_7 tLocal10;
        sub_0000000140600F20((Object*)(&tLocal10));
        Object_1416A4EE0_8 tLocal17 = {};
        int nLocal11 = 0;
        if (sub_000000014054A7C0(sub_000000014049A420(&tLocal3)) >= (void*)3 && ((unsigned char*)pLocal4)[0] == 239 && ((unsigned char*)pLocal4)[1] == 187 && ((unsigned char*)pLocal4)[2] == 191)
        {
            nLocal11 = 3;
        }
        while ((void*)(long long)nLocal11 < sub_000000014054A7C0(sub_000000014049A420(&tLocal3)))
        {
            unsigned char nLocal12 = ((unsigned char*)pLocal4)[nLocal11];
            if (nLocal12 == 13)
            {
            }
            else
            {
                if (nLocal12 == 10)
                {
                    switch (nLocal5)
                    {
                    case 0:
                    {
                        int nLocal13 = sub_000000014376F3C0(&tLocal6, 0, 10);
                        sub_00000001406A28F0(&tLocal7, &nLocal13);
                        sub_00000001403965F0(&tLocal6);
                        nLocal5 = 1;
                        break;
                    }
                    case 3:
                    {
                        void* pLocal14 = sub_000000014033EFC0(&tLocal6);
                        void* pLocal15 = sub_000000014033DF70(&tLocal6);
                        int nLocal16 = sub_00000001416A6BF0(&tLocal17, pLocal15, (unsigned long long)pLocal14);
                        sub_0000000140867800(&tLocal9, &nLocal16);
                        sub_00000001403965F0(&tLocal6);
                        nLocal5 = 4;
                        break;
                    }
                    case 4:
                    {
                        if (sub_00000001403975D0(&tLocal6))
                        {
#line 410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
                            if (BC_VERIFY_VALUE_WITH(has_value(&tLocal7), "entryIndex.has_value()", "\"Subtitle entry has no index.\"", sub_000000014048B790, "Subtitle entry has no index.")
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
        && BC_VERIFY_VALUE_WITH(sub_00000001408F4C40(&tLocal8), "entryStartTimecode.has_value()", "\"Subtitle entry has no start timecode.\"", sub_000000014046CA40, "Subtitle entry has no start timecode.")
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
        && BC_VERIFY_VALUE_WITH(sub_00000001408F4C40(&tLocal9), "entryEndTimecode.has_value()", "\"Subtitle entry has no end timecode.\"", sub_00000001409E2D30, "Subtitle entry has no end timecode.")
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
        && BC_VERIFY_VALUE_WITH(sub_00000001406B9A50(&tLocal10), "entryText.has_value()", "\"Subtitle entry has no text.\"", sub_00000001406990C0, "Subtitle entry has no text."))
                            {
                                void* pLocal18 = &pArg1->nC0;
                                void* pLocal19 = sub_00000001403A72D0((Object_1403A72D0*)(&tLocal10));
                                void* pLocal20 = sub_0000000140868050(&tLocal9);
                                void* pLocal21 = sub_0000000140868050(&tLocal8);
                                void* pLocal22 = sub_00000001406A3800(&tLocal7);
                                sub_00000001416A6410((Object_1416A6410*)pLocal18, pLocal22, pLocal21, pLocal20, pLocal19);
                            }
                            sub_0000000140450F60(&tLocal7);
                            sub_000000014068BF30(&tLocal8);
                            sub_000000014068BF30(&tLocal9);
                            sub_00000001403A95E0((Object_1403A95E0*)(&tLocal10));
                            nLocal5 = 0;
                        }
                        else
                        {
                            if (sub_00000001406B9A50(&tLocal10))
                            {
                                void* pLocal23 = sub_00000001416A6AB0(&tLocal10);
                                sub_000000014033D8E0(pLocal23, (void*)"\n");
                                void* pLocal24 = sub_00000001416A6AB0(&tLocal10);
                                sub_00000001403C2910(pLocal24, &tLocal6);
                            }
                            else
                            {
                                sub_00000001406436F0(&tLocal10, &tLocal6);
                            }
                            sub_00000001403965F0(&tLocal6);
                        }
                        break;
                    }
                    default:
#line 441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
                        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected newline in subtitle entry.");
                    }
                }
                else
                {
                    switch (nLocal5)
                    {
                    case 0:
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
                        if (BC_VERIFY_VALUE_WITH(bcIsDigit(nLocal12), "bcIsDigit(c)", "\"Unexpected character in subtitle entry index.\"", sub_0000000140558300, "Unexpected character in subtitle entry index."))
                        {
                            sub_00000001403D8E40(&tLocal6, nLocal12);
                        }
                        break;
                    case 1:
                    case 3:
                    {
                        if (bcIsDigit(nLocal12) || nLocal12 == 58 || nLocal12 == 44)
                        {
                            sub_00000001403D8E40(&tLocal6, nLocal12);
                        }
                        else
                        {
                            if (nLocal5 == 1 && nLocal12 == 32)
                            {
                                void* pLocal25 = sub_000000014033EFC0(&tLocal6);
                                void* pLocal26 = sub_000000014033DF70(&tLocal6);
                                int nLocal27 = sub_00000001416A6BF0(&tLocal17, pLocal26, (unsigned long long)pLocal25);
                                sub_0000000140867800(&tLocal8, &nLocal27);
                                sub_00000001403965F0(&tLocal6);
                                nLocal5 = 2;
                            }
                            else
                            {
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
                                D2_ASSERT_TEXT_MESSAGE_sub_0000000140CB94C0(false, "false", "Unexpected character in subtitle timecode.");
                            }
                        }
                        break;
                    }
                    case 2:
                    {
                        if (nLocal12 == 45 || nLocal12 == 62)
                        {
                            sub_00000001403D8E40(&tLocal6, nLocal12);
                        }
                        else
                        {
                            if (nLocal12 == 32)
                            {
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
                                D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(*(Text_1403BD260*)&tLocal6 == (void*)"-->", "currentLine == \"-->\"", "Unexpected timecode separator.");
                                sub_00000001403965F0(&tLocal6);
                                nLocal5 = 3;
                            }
                            else
                            {
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
                                D2_ASSERT_TEXT_MESSAGE_sub_00000001405581D0(false, "false", "Unexpected character in timecode separator.");
                            }
                        }
                        break;
                    }
                    case 4:
                        sub_00000001403D8E40(&tLocal6, nLocal12);
                    }
                }
            }
            ++nLocal11;
        }
#line 496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(sub_00000001403975D0(&tLocal6), "currentLine.empty()", "Subtitle file contains a truncated entry.");
        ((sub_0000000149E89E30_Static*)(&tLocal10))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        sub_0000000140678E30(&tLocal9);
        sub_0000000140678E30(&tLocal8);
        sub_0000000140446210(&tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    ReleaseBuffer(*(Buffer*)(&tLocal3));
    ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
}
