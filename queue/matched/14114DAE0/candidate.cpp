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

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1414095B0;
struct Object_1417B1430;
struct Object_14114DAE0;
struct Object_14114DAE0_1;
struct Object_14114DAE0_2;
struct Object_14114DAE0_3;
struct Object_14114DAE0_4;
struct Object_14114DAE0_5;
struct Object_14114DAE0_6;
struct Object_14114DAE0_7;
struct Object_14114DAE0_8;
struct Object_14114DAE0_9;
struct Object_14114DAE0_10;
struct Object_14114DAE0
{
    void* _unk0x00[2];
};
struct Object_14114DAE0_1
{
    char _unk0x00[0x1738];
    unsigned char n1738;                // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                // 0x1758
};
struct Object_14114DAE0_2
{
    void* _unk0x00[3];
};
struct Object_14114DAE0_3
{
    void* _unk0x00[3];
};
struct Object_14114DAE0_4
{
    void* _unk0x00[2];
};
struct Object_14114DAE0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14114DAE0_6
{
    void* _unk0x00[3];
};
struct Object_14114DAE0_7
{
    void* _unk0x00[3];
};
struct Object_14114DAE0_8
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_14114DAE0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14114DAE0_10
{
    void* _unk0x00[2];
};

extern char g_0000000145E6D030[];   // 0x0000000145E6D030
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001403EA500(D2AssertSite*, const char*);   // 0x00000001403EA500
// iblis: differs the variables are handed on by their address
bool sub_00000001409395B0(D2AssertSite*, const char*);   // 0x00000001409395B0
// iblis: differs the variables are handed on by their address
void* sub_000000014107AE10(void*);   // 0x000000014107AE10
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void sub_0000000141093F60(void*);   // 0x0000000141093F60
void sub_00000001412B21C0(void*, void*);   // 0x00000001412B21C0
void sub_00000001412B2200(void*, void*);   // 0x00000001412B2200
void sub_00000001412C2FD0(void*, void*);   // 0x00000001412C2FD0
void sub_00000001412D0120(void*, void*);   // 0x00000001412D0120
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_00000001413845C0(void*);   // 0x00000001413845C0
void* sub_0000000141384680(void*);   // 0x0000000141384680
void* sub_00000001413AE430(void*);   // 0x00000001413AE430
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
void* sub_00000001413EBC60(void*);   // 0x00000001413EBC60
int sub_00000001414095B0(Object_1414095B0*);   // 0x00000001414095B0
void* sub_00000001417B1430(Object_1417B1430*, int);   // 0x00000001417B1430

namespace UnitTranslationLayer {
// 0x000000014114DAE0
void DestroyOverlayInstance(Object_14114DAE0_1* pArg1, int nArg2)
{
    Object_14114DAE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6D030, 1);
    void* pLocal2 = &pArg1->n1758;
    Object_14114DAE0_2 tLocal3;
    sub_00000001413E80E0(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = &tLocal3;
    void* pLocal5 = &pArg1->n1758;
    Object_14114DAE0_3 tLocal6;
#line 3558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001412D3CD0(pLocal4, sub_00000001413E3740(pLocal5, &tLocal6)), "instanceIt != m_overlayInstanceMap.end()", "\"Trying to remove an overlay instance that doesn't exist.\"", sub_00000001403EA500, "Trying to remove an overlay instance that doesn't exist."))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_14114DAE0_4 tLocal7;
    sub_00000001412B2200(&tLocal7, &((Object_14114DAE0_5*)sub_00000001413845C0(pLocal4))->n08);
    void* pLocal8 = &pArg1->n1738;
    void* pLocal9 = sub_00000001413AE430(sub_00000001413EBC60(&tLocal7));
    Object_14114DAE0_6 tLocal10;
    sub_00000001413E87C0(pLocal8, &tLocal10, &pLocal9);
    void* pLocal11 = &tLocal10;
    void* pLocal12 = &pArg1->n1738;
    Object_14114DAE0_7 tLocal13;
#line 3564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (BC_VERIFY_VALUE_WITH(sub_00000001412D3F00(pLocal11, sub_00000001413E3AC0(pLocal12, &tLocal13)), "attachedUnitInstanceIt != m_unitInstanceMap.end()", "\"Removing an overlay from a unit that doesn't exist.\"", sub_00000001409395B0, "Removing an overlay from a unit that doesn't exist."))
    {
        Object_14114DAE0_8 tLocal14;
        sub_00000001412C2FD0(&tLocal14, &((Object_14114DAE0_9*)sub_0000000141384680(pLocal11))->n08);
        void* pLocal15 = sub_000000014107AE10(&tLocal14.n08);
        int nLocal16 = nArg2;
        sub_00000001417B1430((Object_1417B1430*)pLocal15, nLocal16);
        sub_0000000141093F60(&tLocal14);
    }
    sub_00000001410934B0(&tLocal7);
#line 3571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_00000001414095B0((Object_1414095B0*)(&((Object_14114DAE0_5*)sub_00000001413845C0(pLocal4))->n08)) == 1, "instanceIt->second.use_count() == 1");
    Object_14114DAE0_10 tLocal17;
    sub_00000001412B21C0(&tLocal17, 0);
    sub_00000001412D0120(&((Object_14114DAE0_5*)sub_00000001413845C0(pLocal4))->n08, &tLocal17);
    sub_00000001410934B0(&tLocal17);
    sub_000000014033AAB0(&tLocal1);
}
}
