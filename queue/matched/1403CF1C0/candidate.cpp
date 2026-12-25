// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    IterativeParsingValueState = 10,
    ColonToken = 5,
};
struct Cursor_140479FA0;
struct Object_1403DFA00;
struct Object_1403E0FC0;
struct Reader_14047FDE0;
struct Stack_140480A50;
struct Object_1403DFA00
{
    unsigned char n00;                      // 0x00
};
struct Reader_14047FDE0
{
    void sub_00000001403CDAB0(Cursor_140479FA0**, Stack_140480A50*);   // 0x00000001403CDAB0
};

void sub_00000001403CC7A0(void*, void*, void*, unsigned char);   // 0x00000001403CC7A0
void* sub_00000001403CDDB0(void*, void*);   // 0x00000001403CDDB0
void* sub_00000001403CE0B0(void*, void*);   // 0x00000001403CE0B0
void* sub_00000001403CEFB0(void*);   // 0x00000001403CEFB0
bool sub_00000001403DB310(void*, int);   // 0x00000001403DB310
bool sub_00000001403DB590(void*, int);   // 0x00000001403DB590
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403DFDB0(void*);   // 0x00000001403DFDB0
bool sub_00000001403DFEA0(void*);   // 0x00000001403DFEA0
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403CF1C0
int sub_00000001403CF1C0(Object_1403DFA00* pArg1, int nArg2, int token, int dst, Object_1403E0FC0* pArg5, Stack_140480A50* pArg6)
{
    Object_1403DFA00* pLocal1;
    Object_1403DFA00* pLocal2;
    Object_1403DFA00* pLocal3;
    Object_1403DFA00* pLocal4;
    Object_1403DFA00* pLocal5;
    Object_1403DFA00* pLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    bool bLocal13;
    bool bLocal14;
    bool bLocal15;
    switch (dst)
    {
    case 1:
        return dst;
    case 3:
    case 7:
        nLocal12 = nArg2;
        if (nArg2 == 7 || nArg2 == 11)
            nLocal12 = 8;
        else if (nArg2 == 13)
            nLocal12 = 5;
        pLocal6 = pArg1;
        *(int*)sub_00000001403CE0B0(pLocal6, (void*)1) = nLocal12;
        pLocal5 = pArg1;
        *(int*)sub_00000001403CE0B0(pLocal5, (void*)1) = 0;
        bLocal15 = dst == 3 ? sub_00000001403DFEA0(pArg6) : sub_00000001403DFDB0(pArg6);
        if (!bLocal15)
        {
            do
            {
#line 2020 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00(pArg1, 16, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        else
        {
            sub_00000001403E0F20((bool**)pArg5);
            return dst;
        }
    case 4:
        sub_00000001403CC7A0(pArg1, pArg5, pArg6, 1);
        if (sub_00000001403DC680(pArg1))
            return 1;
        else
            return dst;
    case 13:
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
        D2_ASSERT(token == ColonToken);
        sub_00000001403E0F20((bool**)pArg5);
        return dst;
    case 5:
        ((Reader_14047FDE0*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg5, pArg6);
        if (sub_00000001403DC680(pArg1))
            return 1;
        return dst;
    case 8:
        ((Reader_14047FDE0*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg5, pArg6);
        if (sub_00000001403DC680(pArg1))
            return 1;
        return dst;
    case 11:
    case 12:
        sub_00000001403E0F20((bool**)pArg5);
        nLocal7 = *(int*)sub_00000001403CEFB0(&pArg1->n00) + 1;
        *(int*)sub_00000001403CEFB0(&pArg1->n00) = nLocal7;
        return dst;
    case 6:
        if (0 != 1 && nArg2 == 12)
        {
            do
            {
#line 2068 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00(pArg1, 4, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        pLocal4 = pArg1;
        nLocal11 = *(int*)sub_00000001403CDDB0(pLocal4, (void*)1);
        if (nArg2 == 5)
            ++nLocal11;
        pLocal3 = pArg1;
        nLocal10 = *(int*)sub_00000001403CDDB0(pLocal3, (void*)1);
        if (nLocal10 == 2)
            nLocal10 = 0;
        bLocal14 = sub_00000001403DB590(pArg6, nLocal11);
        if (!bLocal14)
        {
            do
            {
#line 2085 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00(pArg1, 16, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        else
        {
            sub_00000001403E0F20((bool**)pArg5);
            return nLocal10;
        }
    case 9:
        if (0 != 1 && nArg2 == 11)
        {
            do
            {
#line 2098 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00(pArg1, 3, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        pLocal2 = pArg1;
        nLocal9 = *(int*)sub_00000001403CDDB0(pLocal2, (void*)1);
        if (nArg2 == 8)
            ++nLocal9;
        pLocal1 = pArg1;
        nLocal8 = *(int*)sub_00000001403CDDB0(pLocal1, (void*)1);
        if (nLocal8 == 2)
            nLocal8 = 0;
        bLocal13 = sub_00000001403DB310(pArg6, nLocal9);
        if (!bLocal13)
        {
            do
            {
#line 2115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00(pArg1, 16, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
            break;
        }
        sub_00000001403E0F20((bool**)pArg5);
        return nLocal8;
    }
#line 2135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    D2_ASSERT(dst == IterativeParsingValueState);
    ((Reader_14047FDE0*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg5, pArg6);
    if (sub_00000001403DC680(pArg1))
        return 1;
    return 0;
}
