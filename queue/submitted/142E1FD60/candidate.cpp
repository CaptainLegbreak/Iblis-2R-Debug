// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142DF9200;
struct Object_142E04E50;
struct Object_142E1FD60;
struct Object_142E1FD60_1;
struct Object_142E1FD60
{
    char _unk0x00[0x410];
    unsigned char n410;                 // 0x410
};
struct Object_142E1FD60_1
{
    void* _unk0x00[2];
};
struct Interface_142E1FD60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141AAF000(void*);   // 0x0000000141AAF000
void sub_0000000141AF5D90(void*);   // 0x0000000141AF5D90
void sub_0000000141AF6AF0(void*, void*);   // 0x0000000141AF6AF0
bool sub_0000000141AF7730(void*, void*);   // 0x0000000141AF7730
void sub_0000000141BAF900(void*);   // 0x0000000141BAF900
void sub_0000000141BAF950(void*);   // 0x0000000141BAF950
void sub_0000000141BAFA60(void*);   // 0x0000000141BAFA60
void* sub_0000000141D08E10(void*);   // 0x0000000141D08E10
bool sub_0000000141D09210(void*);   // 0x0000000141D09210
void sub_00000001422CD040(void*, void*, int);   // 0x00000001422CD040
bool sub_0000000142DF9200(Object_142DF9200*);   // 0x0000000142DF9200
void* sub_0000000142E04E50(Object_142E04E50*);   // 0x0000000142E04E50

namespace PopcornThreadPool {
extern char g_0000000147A85AD8[];   // 0x0000000147A85AD8

// 0x0000000142E1FD60
unsigned char TryPopJob(Object_142E1FD60* pArg1)
{
    void* pLocal1 = &pArg1->n410;
    void* pLocal2;
    sub_00000001422CD040(pLocal1, &pLocal2, 0);
    if (sub_0000000141AF7730(&pLocal2, 0))
    {
        Object_142E1FD60_1 tLocal3;
        tracy::ZoneScoped(&tLocal3, g_0000000147A85AD8, 1);
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        D2_ASSERT_TEXT(sub_0000000141D09210(sub_0000000141D08E10(&pLocal2)), "job->Ready()");
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        D2_ASSERT_TEXT(!sub_0000000142DF9200((Object_142DF9200*)sub_0000000141D08E10(&pLocal2)), "!job->Done()");
        int nLocal4;
        sub_0000000141BAF900(&nLocal4);
        void* pLocal5;
        sub_0000000141BAFA60(&pLocal5);
        void* pLocal6 = sub_0000000142E04E50((Object_142E04E50*)pArg1);
        void* pLocal7 = sub_0000000141D08E10(&pLocal2);
        ((Interface_142E1FD60*)pLocal7)->vf2(pLocal6);
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        D2_ASSERT_TEXT(sub_0000000142DF9200((Object_142DF9200*)sub_0000000141D08E10(&pLocal2)), "job->Done()");
        sub_0000000141AF6AF0(&pLocal2, 0);
        unsigned char nLocal8 = 1;
        sub_0000000141AAF000(&pLocal5);
        sub_0000000141BAF950(&nLocal4);
        sub_000000014033AAB0(&tLocal3);
        sub_0000000141AF5D90(&pLocal2);
        return (unsigned char)nLocal8;
    }
    sub_0000000141AF5D90(&pLocal2);
    return 0;
}
}
