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

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_141549BC0;
struct Object_142FF6240;
struct Object_142FF67D0;
struct Object_142FF67D0_1;
struct Object_142FF67D0_2;
struct Object_142FF67D0_3;
struct Object_141549BC0
{
    Object_141549BC0(void*);   // 0x0000000141549BC0
    Object_141549BC0(const Object_141549BC0&);
    void* _unk0x00[1];
};
struct Object_142FF67D0
{
    unsigned char n00;                  // 0x00
};
struct Object_142FF67D0_1
{
    void* _unk0x00[2];
};
struct Object_142FF67D0_2
{
    void* _unk0x00[2];
};
struct Object_142FF67D0_3
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000147C087D8[];   // 0x0000000147C087D8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
bool sub_00000001410C7380(D2AssertSite*, const char*, const void*);   // 0x00000001410C7380
// iblis: differs the variables are handed on by their address
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
void sub_0000000142B3E9E0(void*);   // 0x0000000142B3E9E0
void* sub_0000000142B589A0(void*);   // 0x0000000142B589A0
bool sub_0000000142F5BDD0(void*);   // 0x0000000142F5BDD0
bool sub_0000000142F5BF50(Object_141549BC0, int, void*);   // 0x0000000142F5BF50
// iblis: differs an object is passed by value
void sub_0000000142F5C140(Object_141549BC0, int, void*);   // 0x0000000142F5C140
// iblis: differs an object is passed by value
void* sub_0000000142FF60B0(void*);   // 0x0000000142FF60B0
void* sub_0000000142FF6240(Object_142FF6240*, void*, void*);   // 0x0000000142FF6240
void* sub_0000000142FF6D10(void*);   // 0x0000000142FF6D10
void* sub_0000000142FF6D40(void*);   // 0x0000000142FF6D40
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x0000000142FF67D0
void* sub_0000000142FF67D0(Object_142FF67D0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = c_str(&pArg1->n00);
    void* pLocal2 = pArg3;
    unsigned char nLocal3;
    sub_0000000140947140(&nLocal3, pLocal2, pLocal1);
    Object_142FF67D0_1 tLocal4;
    sub_0000000142FF6240((Object_142FF6240*)pArg1, &tLocal4, pArg3);
    void* pLocal5 = sub_0000000142FF6D40(sub_0000000142FF60B0(&tLocal4));
    Object_142FF67D0_3* pLocal6 = (Object_142FF67D0_3*)sub_0000000142FF6D10(sub_0000000142FF60B0(&tLocal4));
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h"
    if (!BC_VERIFY_VALUE_WITH(sub_000000014119DB00(pLocal5, 0), "result != nullptr", "\"Failed to find or load asset!\"", sub_00000001410C7380, "Failed to find or load asset!", &pArg3))
    {
        sub_0000000141104E90(pArg2, 0);
        sub_0000000142B3E9E0(&tLocal4);
        sub_0000000140948F80(&nLocal3);
        return pArg2;
    }
    if (sub_0000000142F5BDD0(sub_0000000142B589A0(pLocal5)))
    {
        bool nLocal7 = !nArg4;
        if (nLocal7)
        {
            unsigned char nLocal8 = (unsigned char)sub_0000000142F5BF50(Object_141549BC0(pLocal5), nArg5, pArg6);
            if (!nLocal8)
            {
                Object_142FF67D0_2 tLocal9;
                ZoneScoped((Object_14033A3B0*)(&tLocal9), g_0000000147C087D8, 1);
                while (sub_0000000142F5BDD0(sub_0000000142B589A0(pLocal5)))
                {
                    sub_000000014378FC10();
                }
                sub_000000014033AAB0(&tLocal9);
            }
        }
        else
        {
            if (!pLocal6->n00)
            {
                sub_0000000142F5C140(Object_141549BC0(pLocal5), nArg5, pArg6);
            }
        }
    }
    sub_0000000141549BC0(pArg2, pLocal5);
    sub_0000000142B3E9E0(&tLocal4);
    sub_0000000140948F80(&nLocal3);
    return pArg2;
}
