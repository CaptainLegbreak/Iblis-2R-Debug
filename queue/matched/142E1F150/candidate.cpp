// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E1F150;
struct Object_142E1F150_1;
struct Object_142E1F150_2;
struct Object_142E1F150
{
    char _unk0x00[0x410];
    unsigned char n410;                 // 0x410
};
struct Object_142E1F150_1
{
    void* _unk0x00[2];
};
struct Object_142E1F150_2
{
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000141AF5D90(void*);   // 0x0000000141AF5D90
bool sub_0000000141AF7730(void*, void*);   // 0x0000000141AF7730
void sub_0000000141D08910(void*, void*);   // 0x0000000141D08910
void* sub_0000000141D08E10(void*);   // 0x0000000141D08E10
bool sub_0000000141D09210(void*);   // 0x0000000141D09210
void* sub_00000001422CAE30(void*);   // 0x00000001422CAE30
void sub_00000001422CD240(void*, void*);   // 0x00000001422CD240
void sub_0000000142DB0080(void*, void*, void*, int, unsigned char);   // 0x0000000142DB0080

// 0x0000000142E1F150
void sub_0000000142E1F150(Object_142E1F150* pArg1, void* pArg2)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(pArg2, "task != null");
    void* pLocal1;
    sub_0000000141D08910(&pLocal1, sub_00000001422CAE30(pArg2));
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(sub_0000000141AF7730(&pLocal1, 0) && sub_0000000141D09210(sub_0000000141D08E10(&pLocal1)), "job != null && job->Ready()");
    void* pLocal2 = &pArg1->n410;
    sub_00000001422CD240(pLocal2, &pLocal1);
    Object_142E1F150_2 tLocal5 = {};
    void* pLocal3 = sub_0000000141974FF0();
    Object_142E1F150_1 tLocal4;
    sub_0000000142DB0080(pLocal3, &tLocal4, &tLocal5, 2, 1);
    sub_0000000140356950(&tLocal4);
    sub_0000000141AF5D90(&pLocal1);
}
