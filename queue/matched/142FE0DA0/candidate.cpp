// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_CAPTURES(...) __VA_ARGS__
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

struct D2AssertSite;
struct Object_1414CBAE0;
struct Object_142FE0DA0;
struct Object_142FE0DA0_1;
struct Object_142FE0DA0_2;
struct Object_142FE0DA0_3;
struct Object_142FE0DA0_4;
struct Object_142FE0DA0_5;
struct Object_142FE0DA0_6;
struct Object_142FE0DA0_7;
struct Object_142FE0DA0_8;
struct Object_142FE0DA0_9;
struct Object_142FE0DA0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_142FE0DA0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142FE0DA0_2
{
    void* _unk0x00[2];
};
struct Object_142FE0DA0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142FE0DA0_4
{
    void* _unk0x00[2];
};
struct Object_142FE0DA0_5
{
    void* _unk0x00[2];
};
struct Object_142FE0DA0_6
{
    void* _unk0x00[2];
};
struct Object_142FE0DA0_7
{
    void* p00;                          // 0x00
};
struct Object_142FE0DA0_8
{
    void* _unk0x00[3];
};
struct Object_142FE0DA0_9
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void sub_0000000141A43AE0(void*, void*, int);   // 0x0000000141A43AE0
void* sub_0000000141A44AF0(void*);   // 0x0000000141A44AF0
int sub_0000000141A453A0(void*);   // 0x0000000141A453A0
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
void* sub_0000000141A6E780(void*, void*);   // 0x0000000141A6E780
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
void* sub_0000000141A9C290(void*, void*);   // 0x0000000141A9C290
void* sub_0000000141A9D2B0(void*, int);   // 0x0000000141A9D2B0
void* sub_0000000141AAA260(void*);   // 0x0000000141AAA260
void sub_0000000141AF1430(void*, void*);   // 0x0000000141AF1430
void sub_0000000141AF5BC0(void*);   // 0x0000000141AF5BC0
void sub_0000000141AF5CD0(void*);   // 0x0000000141AF5CD0
bool sub_0000000141AF7640(void*, void*);   // 0x0000000141AF7640
void* sub_0000000141AF83A0(void*, int);   // 0x0000000141AF83A0
void* sub_0000000141AFA500(void*);   // 0x0000000141AFA500
void* sub_0000000141B01D00(void*);   // 0x0000000141B01D00
int sub_0000000141B03C10(void*);   // 0x0000000141B03C10
int sub_0000000141B03FF0(void*);   // 0x0000000141B03FF0
void* sub_0000000141B069C0(void*);   // 0x0000000141B069C0
void* sub_0000000141B06AF0(void*);   // 0x0000000141B06AF0
void* sub_0000000141B06FA0(void*);   // 0x0000000141B06FA0
void* sub_0000000141B0CC00(void*);   // 0x0000000141B0CC00
bool sub_0000000141B3FFC0(void*, void*);   // 0x0000000141B3FFC0
void* sub_0000000141BE1D10(void*, int);   // 0x0000000141BE1D10
int sub_0000000141BE41F0(void*);   // 0x0000000141BE41F0
void* sub_00000001421288F0(void*, int);   // 0x00000001421288F0
void* sub_0000000142128930(void*);   // 0x0000000142128930
void* sub_0000000142128E90(void*);   // 0x0000000142128E90
void sub_0000000142129570(void*, void*);   // 0x0000000142129570
bool sub_0000000142FE2330(D2AssertSite*, const char*, const void*);   // 0x0000000142FE2330
// iblis: differs the variables are handed on by their address

bool sub_0000000141564470(D2AssertSite*, void*const&);   // 0x0000000141564470
// iblis: differs what a check hands on is known by its address here
void* sub_0000000142FDFCD0(void*);   // 0x0000000142FDFCD0

// 0x0000000142FE0DA0
void sub_0000000142FE0DA0(Object_142FE0DA0* pArg1)
{
    void* pLocal1;
    sub_0000000141AF1430(&pLocal1, sub_0000000141B069C0(sub_0000000141A73540(&pArg1->nD8)));
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_asset.cpp"
    BC_ASSERT_SAY(sub_0000000141AF7640(&pLocal1, 0), (&c0 = *(char*)pArg1), "connectionMap != null", "Description()", void* pLocal1 = sub_0000000142FDFCD0((&c0)); return sub_0000000141564470((D2AssertSite*)&site, *(void*const*)(&pLocal1)););
    unsigned int nLocal2 = 0;
    for (; nLocal2 < (unsigned int)sub_0000000141B03C10(&((Object_142FE0DA0_1*)sub_0000000141AFA500(&pLocal1))->n48); ++nLocal2)
    {
        void* pLocal3 = sub_0000000142128930(sub_0000000141B01D00(sub_0000000141A73540(&pArg1->nD8)));
        Object_142FE0DA0_2 tLocal4;
        sub_0000000142129570(pLocal3, &tLocal4);
        void* pLocal5 = &((Object_142FE0DA0_1*)sub_0000000141AFA500(&pLocal1))->n48;
        void* pLocal6 = sub_0000000141B06FA0(sub_0000000141AF83A0(pLocal5, nLocal2));
        Object_142FE0DA0_3* pLocal7 = (Object_142FE0DA0_3*)sub_0000000141B0CC00(pLocal6);
        int nLocal8 = 0;
        for (; (unsigned int)nLocal8 < (unsigned int)sub_0000000141BE41F0(&pLocal7->n10); ++nLocal8)
        {
            void* pLocal9 = &pLocal7->n10;
            void* pLocal10 = sub_0000000141BE1D10(pLocal9, nLocal8);
            Object_142FE0DA0_4 tLocal11;
            sub_0000000141A9C290(pLocal10, &tLocal11);
            Object_142FE0DA0_5 tLocal12;
            sub_0000000141A6E780(&tLocal12, (void*)"__a_");
            int nLocal13 = sub_0000000141A453A0(&tLocal11);
            int nLocal14 = nLocal13 - sub_0000000141A453A0(&tLocal12);
            void* pLocal15 = &((char*)sub_0000000141A44AF0(&tLocal11))[(unsigned int)sub_0000000141A453A0(&tLocal12)];
            Object_142FE0DA0_6 tLocal16;
            sub_0000000141A43AE0(&tLocal16, pLocal15, nLocal14);
            int nLocal17;
            sub_00000001414BEE90(&nLocal17);
            int nLocal18 = 0;
            for (; (unsigned int)nLocal18 < (unsigned int)sub_0000000141B03FF0(&tLocal4); ++nLocal18)
            {
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_asset.cpp"
                D2_ASSERT_TEXT(((Object_142FE0DA0_7*)sub_00000001421288F0(&tLocal4, nLocal18))->p00, "attribList[fxIdx] != null");
                void* pLocal19 = sub_0000000142128E90(((Object_142FE0DA0_7*)sub_00000001421288F0(&tLocal4, nLocal18))->p00);
                Object_142FE0DA0_8 tLocal21;
                void* pLocal20 = sub_0000000141A9C290(pLocal19, &tLocal21);
                if (sub_0000000141B3FFC0(pLocal20, &tLocal16))
                {
                    sub_0000000141A9D2B0(&nLocal17, nLocal18);
                    break;
                }
            }
            void* pLocal22 = sub_00000001414CBAE0((Object_1414CBAE0*)sub_0000000141AAA260(sub_0000000141B06AF0(sub_0000000141A73540(&pArg1->nD8))));
            if (!sub_0000000141A459A0(&nLocal17))
            {
                void* pLocal23 = &pLocal7->n10;
#line 503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_asset.cpp"
                BC_ASSERT_WITH(!(((Object_142FE0DA0_9*)sub_0000000141BE1D10(pLocal23, nLocal8))->n0C & 1), "idInSrcArray.Valid() || !(decl.m_Attribs[declIdx].m_Flags & SParticleDeclaration::SAttrib::Used)", "\"There's a mismatch between the effect and the template it's using. The effect needs to be resaved to update its template data. Please see an engineer or the VFX team.\"", sub_0000000142FE2330, "There's a mismatch between the effect and the template it's using. The effect needs to be resaved to update its template data. Please see an engineer or the VFX team.", &pLocal22);
            }
        }
        sub_0000000141AF5BC0(&tLocal4);
    }
    sub_0000000141AF5CD0(&pLocal1);
}
