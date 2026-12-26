// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000141584660(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DC950;
struct Object_1403DCAF0;
struct Object_14044D980;
struct Object_140479C60;
struct Object_1405338A0;
struct Object_1416445D0;
struct Object_141647F50;
struct Object_141647F50_1;
struct Object_141647F50_2;
struct Object_141647F50_3;
struct Object_141647F50_4;
struct Object_141647F50_5;
struct Object_141647F50_6;
struct Object_141647F50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_141647F50_1
{
    long long _unk0x00[5];
};
struct Object_141647F50_2
{
    void* _unk0x00[3];
};
struct Object_141647F50_3
{
    void* _unk0x00[3];
};
struct Object_141647F50_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_141647F50_5
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_141647F50_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern int g_0000000149A18CB0;   // 0x0000000149A18CB0
extern char g_000000014ABD14C0[];   // 0x000000014ABD14C0
extern Object_1416445D0* g_000000014ABD1658;   // 0x000000014ABD1658
extern char g_000000014ABD16C8[];   // 0x000000014ABD16C8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
bool sub_00000001403DCAF0(Object_1403DCAF0*);   // 0x00000001403DCAF0
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
int sub_000000014044D980(Object_14044D980*);   // 0x000000014044D980
bool sub_0000000140479A30(Object_140479C60*);   // 0x0000000140479A30
bool sub_0000000140479C60(Object_140479C60*);   // 0x0000000140479C60
float sub_0000000140533620(void*);   // 0x0000000140533620
bool sub_00000001405338A0(Object_1405338A0*);   // 0x00000001405338A0
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
bool sub_00000001414ACF80(D2AssertSite*, const char*, const void*);   // 0x00000001414ACF80
// iblis: differs the variables are handed on by their address
bool sub_00000001414F48B0(D2AssertSite*, const char*, const void*);   // 0x00000001414F48B0
// iblis: differs the variables are handed on by their address
void sub_00000001415A5BD0(void*, void*, unsigned char, int);   // 0x00000001415A5BD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415A5C80(void*, void*, int, int);   // 0x00000001415A5C80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415A5D70(void*, void*, float, int);   // 0x00000001415A5D70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415A5E20(void*, void*, void*, int);   // 0x00000001415A5E20
void sub_0000000141647C00(long long, void*, void*);   // 0x0000000141647C00
void sub_0000000141648660(void*, void*, void*);   // 0x0000000141648660
bool sub_0000000141652620(D2AssertSite*, const char*, const void*);   // 0x0000000141652620
// iblis: differs the variables are handed on by their address
void* sub_0000000141655690(void*, void*);   // 0x0000000141655690
bool sub_000000014165A7C0(void*, void*);   // 0x000000014165A7C0
void* sub_000000014165BB30(void*);   // 0x000000014165BB30
void* sub_0000000141671ED0(void*, void*);   // 0x0000000141671ED0
void sub_00000001416730D0(void*, void*, void*);   // 0x00000001416730D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

struct Object_14165E080;
struct Object_14165E080_2;
struct Object_14165E080
{
    Object_14165E080_2* p00;            // 0x00
};
struct Object_14165E080_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x23];
    unsigned char n24;                  // 0x24
};
bool sub_00000001416527B0(void*, void*, void*, void*, void*);   // 0x00000001416527B0
// iblis: differs what a check hands on is known by its address here

// 0x0000000141647F50
int sub_0000000141647F50(void* pArg1, Object_141647F50_5* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    int nLocal1 = 1;
    unsigned char nLocal2;
    if (sub_0000000140479C60((Object_140479C60*)pArg3))
    {
        nLocal2 = (unsigned char)sub_0000000140479A30((Object_140479C60*)pArg3);
        sub_00000001415A5BD0(pArg2, pArg1, nLocal2, nArg4);
    }
    else
    {
        if (sub_00000001403DCAF0((Object_1403DCAF0*)pArg3))
        {
            int nLocal3 = sub_000000014044D980((Object_14044D980*)pArg3);
            sub_00000001415A5C80(pArg2, pArg1, nLocal3, nArg4);
        }
        else
        {
            if (sub_00000001405338A0((Object_1405338A0*)pArg3))
            {
                float fLocal4 = sub_0000000140533620(pArg3);
                sub_00000001415A5D70(pArg2, pArg1, fLocal4, nArg4);
            }
            else
            {
                if (sub_000000014035E5E0((Object_14035E5E0*)pArg3))
                {
                    void* pLocal5 = sub_000000014035E1B0((Object_14035E1B0*)pArg3);
                    if ((char)((unsigned char*)pLocal5)[0] == 36)
                    {
                        int nLocal6 = g_0000000149A18CB0;
                        while (true)
                        {
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                            D2_ASSERT_TEXT_MESSAGE(g_000000014ABD1658, "s_profilesWrapper", "The profiles wrapper is not initialized");
                            void* pLocal7 = &((Object_141647F50*)g_000000014ABD1658)[nLocal6].n00;
                            Object_141647F50_1 tLocal8;
                            unsigned char nLocal9;
                            String_143E5C680(&tLocal8, pLocal5, (unsigned long long)Allocator_143E5C680(&nLocal9));
                            Object_141647F50_2 tLocal10;
                            sub_00000001416730D0(pLocal7, &tLocal10, &tLocal8);
                            void* pLocal11 = &tLocal10;
                            FreeBuffer(*(Buffer*)(&tLocal8));
                            Object_141647F50_3 tLocal12;
                            if (sub_000000014165A7C0(pLocal11, sub_0000000141671ED0(pLocal7, &tLocal12)))
                            {
                                void* pLocal13 = &((Object_141647F50_4*)sub_000000014165BB30(pLocal11))->n28;
                                void* pLocal14 = pArg2;
                                nLocal1 = sub_0000000141647F50(pArg1, (Object_141647F50_5*)pLocal14, pLocal13, nArg4, nArg5);
                                break;
                            }
                            else
                            {
                                if (((int*)g_000000014ABD16C8)[nLocal6])
                                {
                                    nLocal6 = ((int*)g_000000014ABD16C8)[nLocal6];
                                }
                                else
                                {
                                    LogWrite("UI", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp", 668, "Unknown profile value in JSON file (%s)", pLocal5, c_str(g_000000014ABD14C0));
                                    break;
                                }
                            }
                        }
                    }
                    else
                    {
                        sub_00000001415A5E20(pArg2, pArg1, pLocal5, nArg4);
                    }
                }
                else
                {
                    if (sub_000000014035E5A0((Object_14035E5A0*)pArg3))
                    {
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                        BC_ASSERT_HAND(pArg2->p18, (&c0 = *(Reported* const*)(&pArg2)), "fieldDesc->typeDesc", "\"Non-object value expected, object passed\"", sub_00000001414F48B0, "Non-object value expected, object passed", &c0->n00);
                        void* pLocal15 = (char*)((char*)pArg1 + pArg2->n10) + (nArg4 * pArg2->n20);
                        void* pLocal17;
                        void* pLocal16 = &pLocal17;
                        void* pLocal18 = sub_00000001410370F0(pArg3, pLocal16);
                        void* pLocal19 = pArg2->p18;
                        sub_0000000141647C00((long long)pLocal15, pLocal19, pLocal18);
                    }
                    else
                    {
                        if (sub_00000001403DC950((Object_1403DC950*)pArg3))
                        {
                            void* pLocal20;
                            sub_00000001403DBB70((Object_1403DC950*)pArg3, &pLocal20);
                            if (pArg2->p18 && (pArg2->n24 == -1 || nArg5))
                            {
                                void* pLocal21 = (char*)((char*)pArg1 + pArg2->n10) + (nArg4 * pArg2->n20);
                                void* pLocal23;
                                void* pLocal22 = &pLocal23;
                                void* pLocal24 = sub_0000000141655690(pLocal22, &pLocal20);
                                void* pLocal25 = pArg2->p18;
                                sub_0000000141648660(pLocal21, pLocal25, pLocal24);
                            }
                            else
                            {
                                if (pArg2->n24 != -1)
                                {
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                                    D2_ASSERT_TEXT_MESSAGE_sub_0000000141584660(!nArg5, "!inArray", "Nested arrays aren't supported.");
                                    if (!nArg5)
                                    {
#line 704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                                        BC_ASSERT_SAY((unsigned int)pArg2->n24 >= (unsigned int)sub_00000001403DFD20(&pLocal20), (&c0 = *(Object_14165E080*)(&pArg2), &c1 = *(char*)(&pLocal20)), "(unsigned)fieldDesc->arraySize >= fieldArray.Size()", "\"Data array %s contains %d values, but the maximum is %d\"", void* pLocal1 = &(&c0)->p00->n24; int nLocal2 = sub_00000001403DFD20((&c1)); return sub_00000001416527B0(&site, (void*)"Data array %s contains %d values, but the maximum is %d", &(&c0)->p00->n00, &nLocal2, pLocal1););
                                        int nLocal26 = 0;
                                        void* pLocal27 = &pLocal20;
                                        Object_141647F50_6* pLocal28 = (Object_141647F50_6*)sub_00000001403E40C0(pLocal27);
                                        void* pLocal29 = sub_00000001403E4670(pLocal27);
                                        for (; pLocal28 != pLocal29; pLocal28 = (Object_141647F50_6*)(&pLocal28->n10))
                                        {
                                            void* pLocal30 = pLocal28;
                                            if (nArg4 >= pArg2->n24)
                                            {
                                                break;
                                            }
                                            sub_0000000141647F50(pArg1, pArg2, pLocal30, nLocal26, 1);
                                            ++nLocal26;
                                        }
                                        nLocal1 = nLocal26;
                                    }
                                }
                                else
                                {
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                                    BC_ASSERT_HAND(pArg2->n24 >= 0, (&c0 = *(Reported* const*)(&pArg2)), "fieldDesc->arraySize >= 0", "\"Non-array value expected, array passed\"", sub_0000000141652620, "Non-array value expected, array passed", &c0->n00);
                                }
                            }
                            sub_00000001403D4C20(&pLocal20);
                        }
                        else
                        {
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\WidgetLoader.cpp"
                            BC_ASSERT_HAND(false, (&c0 = *(Reported* const*)(&pArg2)), "false", "\"Unexpected value type in JSON file\"", sub_00000001414ACF80, "Unexpected value type in JSON file", &c0->n00);
                        }
                    }
                }
            }
        }
    }
    return nLocal1;
}
