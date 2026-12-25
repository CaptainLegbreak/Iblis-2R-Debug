// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000141584660(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct sub_0000000142E707A0_Record;
struct Object_142E70640;
struct Object_142E70640_1;
struct Object_142E70640_2;
struct Object_142E70640_3;
struct Object_142E70640_4;
struct Object_142E70640
{
    char _unk0x00[0x1410];
    unsigned char n1410;                // 0x1410
};
struct Object_142E70640_1
{
    void* p00;                          // 0x00
};
struct Object_142E70640_2
{
    void* _unk0x00[2];
};
struct Object_142E70640_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142E70640_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
};

struct Object_14327BFC0_1
{
    void sub_000000014327BFC0();   // 0x000000014327BFC0
    void* _unk0x00[1];
};
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
bool sub_0000000142E722A0(void*, void*, unsigned char);   // 0x0000000142E722A0
bool sub_0000000142E72310(void*, void*, void*);   // 0x0000000142E72310
void* sub_0000000142E72420(void*);   // 0x0000000142E72420
void* sub_0000000142E72430(void*);   // 0x0000000142E72430
void* sub_0000000142E72450(void*);   // 0x0000000142E72450
void* sub_0000000142E72470(void*);   // 0x0000000142E72470
void* sub_0000000142E72740(void*, void*);   // 0x0000000142E72740
int sub_000000014327C720(void*);   // 0x000000014327C720

// 0x0000000142E70640
void sub_0000000142E70640(Object_142E70640_4* pArg1)
{
    void* pLocal1 = &((Object_142E70640*)sub_0000000142B782F0())->n1410;
    Object_142E70640_2 tLocal3;
    void* pLocal2 = ((Object_142E70640_1*)sub_0000000142E72740(&tLocal3, pArg1))->p00;
    void* pLocal4 = pLocal2;
    void* pLocal5 = sub_0000000142E72470(pLocal1);
    void* pLocal6 = sub_0000000142E72430(pLocal1);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\prism_context.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000142E72310(pLocal6, pLocal5, pLocal4), "!blz::any_of(blz::begin(registeredBundles), blz::end(registeredBundles), [this](LoadingFrameBundle* ptr) { return ptr == this; })", "Bundle is being destroyed but it's still registered!");
    Object_142E70640_3 tLocal8 = {};
    unsigned char nLocal7 = tLocal8.n00;
    unsigned char nLocal9 = nLocal7;
    void* pLocal10 = sub_0000000142E72450(&pArg1->n00);
    void* pLocal11 = sub_0000000142E72420(&pArg1->n00);
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\prism_context.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000141584660(sub_0000000142E722A0(pLocal11, pLocal10, nLocal9), "blz::all_of(blz::begin(loading_frame_data), blz::end(loading_frame_data), [](LoadingFrameData& data) { return data.loading_cmd_list == nullptr; })", "Command lists have been leaked!");
    sub_000000014327C720(&pArg1->n80);
    ((Object_14327BFC0_1*)(&pArg1->n18))->sub_000000014327BFC0();
}
