// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

#define D2_CAPTURE(...) __VA_ARGS__
#define D2_ASSERT_CAPTURE(capture, expr, text, message, report, ...) \
    ((void)((expr) || ([D2_CAPTURE capture](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142FF8880;
struct Object_142FF8880_1;
struct Object_142FF8880_2;
struct Object_142FF8880_3;
struct Object_142FF8880_4;
struct Object_142FF8880_5;
struct Object_142FF8880
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
    char _unk0xE0[0xB8];
    void* p198;                         // 0x198
    Object_142FF8880_4* p1A0;           // 0x1A0
    unsigned char n1A8;                 // 0x1A8
    void sub_0000000142FF8880();
};
#pragma pack(push, 1)
struct Object_142FF8880_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    void* p64;                          // 0x64
};
#pragma pack(pop)
struct Object_142FF8880_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142FF8880_3
{
    int _unk0x00[33];
};
struct Object_142FF8880_4
{
    void* p00;                          // 0x00
};
struct Object_142FF8880_5
{
    long long _unk0x00[18];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000142FF8EA0(D2AssertSite*, const char*, void* const&, const void*);   // 0x0000000142FF8EA0
// iblis: differs the variables are handed on by their address

// 0x0000000142FF8880
void Object_142FF8880::sub_0000000142FF8880()
{
    Object_142FF8880_1* fileInfo = (Object_142FF8880_1*)this->pD8;
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_asset.cpp"
    D2_ASSERT_TEXT(fileInfo, "fileInfo");
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_asset.cpp"
    if (BC_VERIFY_VALUE_WITH(fileInfo->n60 == 1, "fileInfo->ModelCount == 1", "\"Skeleton Asset has an unexpected number of Models!\"", sub_0000000142FF8EA0, "Skeleton Asset has an unexpected number of Models!", c_str(sub_0000000141119B50(this)), &fileInfo->n60))
    {
        Object_142FF8880_2* grannyModel = (Object_142FF8880_2*)((long long*)fileInfo->p64)[0];
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_asset.cpp"
        D2_ASSERT_TEXT(grannyModel, "grannyModel");
        this->p198 = grannyModel;
        void* grannySkeleton = grannyModel->p08;
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_asset.cpp"
        D2_ASSERT_TEXT(grannySkeleton, "grannySkeleton");
        this->p1A0 = (Object_142FF8880_4*)grannySkeleton;
        Object_142FF8880_5 tLocal4;
        *(Object_142FF8880_3*)(&this->n1A8) = *(Object_142FF8880_3*)sub_0000000140366B60(&tLocal4, this->p1A0->p00);
    }
}
