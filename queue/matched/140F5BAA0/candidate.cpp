// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D3840;
struct Object_1403DDB00;
struct Object_1403DFA00;
struct Object_140F5BAA0;
struct Object_140F5BAA0_1;
struct Object_140F5BAA0
{
    void* _unk0x00[2];
};
struct Object_140F5BAA0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403D3840(Object_1403D3840*, void*);   // 0x00000001403D3840
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
bool sub_00000001403DCD60(void*, void*, int, unsigned char);   // 0x00000001403DCD60
int sub_00000001403DCE10(void*);   // 0x00000001403DCE10
void* sub_00000001403DDB00(Object_1403DDB00*);   // 0x00000001403DDB00
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403DFF90(void*, void*, int, unsigned char);   // 0x00000001403DFF90
void sub_0000000140F5BE20(void*, void*, void*);   // 0x0000000140F5BE20
void sub_0000000140F5C4C0(void*, void*, void*);   // 0x0000000140F5C4C0
void* sub_0000000140F66A80(void*, void*);   // 0x0000000140F66A80
bool Peek(void*);   // 0x0000000140F6A9A0
void* sub_0000000140F6AA70(void*);   // 0x0000000140F6AA70
void* sub_0000000140F6AA80(void*, void*);   // 0x0000000140F6AA80
bool sub_0000000140F6AAC0(void*);   // 0x0000000140F6AAC0
void* sub_0000000140F6ABB0(void*);   // 0x0000000140F6ABB0

// 0x0000000140F5BAA0
void ParseString(Object_140F5BAA0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_0000000140F66A80(&pLocal1, pArg2);
    void* pLocal2 = pLocal1;
#line 961 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    D2_ASSERT_TEXT((char)Peek(pLocal2) == 34, "s.Peek() == '\\\"'");
    sub_0000000140F6AAC0(pLocal2);
    unsigned char nLocal3 = 0;
    if (false)
    {
        void* pLocal4 = sub_0000000140F6AA70(pLocal2);
        sub_0000000140F5BE20(pArg1, pLocal2, pLocal2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        unsigned long long nLocal5 = (unsigned long long)((char*)sub_0000000140F6AA80(pLocal2, pLocal4) - 1);
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
        D2_ASSERT_TEXT(nLocal5 <= 0xFFFFFFFFLL, "length <= 0xFFFFFFFF");
        void* pLocal6 = pLocal4;
        nLocal3 = nArg4 ? (unsigned char)sub_00000001403DCD60(pArg3, pLocal6, *(int*)((char*)&nLocal5 + 0), 0) : (unsigned char)sub_00000001403DFF90(pArg3, pLocal6, *(int*)((char*)&nLocal5 + 0), 0);
    }
    else
    {
        Object_140F5BAA0 tLocal7;
        sub_00000001403D3840((Object_1403D3840*)(&tLocal7), &pArg1->n00);
        sub_0000000140F5C4C0(pArg1, pLocal2, &tLocal7);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        int nLocal8 = sub_00000001403DCE10(&tLocal7) - 1;
        void* pLocal9 = sub_00000001403DDB00((Object_1403DDB00*)(&tLocal7));
        nLocal3 = nArg4 ? (unsigned char)sub_00000001403DCD60(pArg3, pLocal9, nLocal8, 1) : (unsigned char)sub_00000001403DFF90(pArg3, pLocal9, nLocal8, 1);
    }
    if (!nLocal3)
    {
        do
        {
            do
            {
#line 983 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                D2_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_0000000140F6ABB0(pLocal2));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
    }
}
