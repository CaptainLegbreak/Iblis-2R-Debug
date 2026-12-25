// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D3840;
struct Object_1403D3880;
struct Object_1403D3880_2;
struct Object_1403D4CD0;
struct Object_1403DDB00;
struct Object_1403DFA00;
struct Object_1403E0FC0;
struct Object_1403CC7A0;
struct Object_1403CC7A0_1;
struct Object_1403CC7A0_2;
struct Object_1403CC7A0
{
    void* _unk0x00[3];
};
struct Object_1403CC7A0_1
{
    void* _unk0x00[2];
};
struct Object_1403CC7A0_2
{
    unsigned char n00;                  // 0x00
};

void sub_00000001403CCB60(void*, void*, void*);   // 0x00000001403CCB60
void sub_00000001403CD200(void*, void*, void*);   // 0x00000001403CD200
void* sub_00000001403D3840(Object_1403D3840*, void*);   // 0x00000001403D3840
void* sub_00000001403D3880(Object_1403D3880*, Object_1403D3880_2*);   // 0x00000001403D3880
void sub_00000001403D4CD0(Object_1403D4CD0*);   // 0x00000001403D4CD0
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
bool sub_00000001403DCD60(void*, void*, int, unsigned char);   // 0x00000001403DCD60
int sub_00000001403DCE10(void*);   // 0x00000001403DCE10
char Peek(void*);   // 0x00000001403DDA60
void* sub_00000001403DDB00(Object_1403DDB00*);   // 0x00000001403DDB00
void* sub_00000001403DEB30(void*);   // 0x00000001403DEB30
void* sub_00000001403DEB80(void*, void*);   // 0x00000001403DEB80
void sub_00000001403DFA00(Object_1403DFA00*, int, void*);   // 0x00000001403DFA00
bool sub_00000001403DFF90(void*, void*, int, unsigned char);   // 0x00000001403DFF90
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20
void* sub_00000001403E0FC0(Object_1403E0FC0*);   // 0x00000001403E0FC0

// 0x00000001403CC7A0
void sub_00000001403CC7A0(Object_1403CC7A0_2* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1403CC7A0 tLocal1;
    sub_00000001403D3880((Object_1403D3880*)(&tLocal1), (Object_1403D3880_2*)pArg2);
    void* pLocal2 = &tLocal1;
#line 961 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    D2_ASSERT_TEXT(Peek(pLocal2) == 34, "s.Peek() == '\\\"'");
    sub_00000001403E0F20((bool**)pLocal2);
    unsigned char nLocal3 = 0;
    if (false)
    {
        void* pLocal4 = sub_00000001403DEB30(pLocal2);
        sub_00000001403CCB60(pArg1, pLocal2, pLocal2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                return;
            }
        } while (false);
        unsigned long long nLocal5 = (unsigned long long)((char*)sub_00000001403DEB80(pLocal2, pLocal4) - 1);
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
        D2_ASSERT_TEXT(nLocal5 <= 0xFFFFFFFFLL, "length <= 0xFFFFFFFF");
        void* pLocal6 = pLocal4;
        nLocal3 = nArg4 ? (unsigned char)sub_00000001403DCD60(pArg3, pLocal6, *(int*)((char*)&nLocal5 + 0), 0) : (unsigned char)sub_00000001403DFF90(pArg3, pLocal6, *(int*)((char*)&nLocal5 + 0), 0);
    }
    else
    {
        Object_1403CC7A0_1 tLocal7;
        sub_00000001403D3840((Object_1403D3840*)(&tLocal7), &pArg1->n00);
        sub_00000001403CD200(pArg1, pLocal2, &tLocal7);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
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
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pLocal2));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                    return;
                }
            } while (false);
        } while (false);
    }
    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
}
