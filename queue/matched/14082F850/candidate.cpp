// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14038FF10;
struct Object_14082F850;
struct Object_14082F850_1;
struct Object_14082F850
{
    long long _unk0x00[5];
};
struct Object_14082F850_1
{
    void* _unk0x00[2];
};
struct Interface_14082F850
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_0000000140829230(void*);   // 0x0000000140829230
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* GetPanel(void*);   // 0x000000014158F760
void sub_0000000141603830(void*, void*);   // 0x0000000141603830

// 0x000000014082F850
void sub_000000014082F850(void* pArg1)
{
    if (!sub_0000000140336690())
    {
        void* pLocal1 = GetPanel((void*)"CreateGamePanel");
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "createGamePanel && createGamePanel->GetVisible()", "CreateGamePanel does not exist");
        void* pLocal2 = sub_000000014082CE60(pLocal1, (void*)"GameNameInput");
        Object_14082F850 tLocal4;
        void* pLocal3 = sub_0000000140829230(&tLocal4);
        Object_14082F850_1 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_0000000141603830(pLocal2, &tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal4));
        void* pLocal6 = sub_00000001406A2C30(pLocal1, (void*)"CreateGameButton");
        ((Interface_14082F850*)pLocal6)->vf24();
    }
}
