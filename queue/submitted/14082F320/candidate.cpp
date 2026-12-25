// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014048B790(D2AssertSite*, const char*, ...);   // 0x000000014048B790
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_14038FF10;
struct Object_14082F320;
struct Object_14082F320_1;
struct Object_14082F320_2;
struct Object_14082F320
{
    char _unk0x00[0x11FD];
    unsigned char n11FD;                // 0x11FD
};
struct Object_14082F320_1
{
    long long _unk0x00[5];
};
struct Object_14082F320_2
{
    void* _unk0x00[2];
};
struct Interface_14082F320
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
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* GetPanel(void*);   // 0x000000014158F760
void sub_0000000141603830(void*, void*);   // 0x0000000141603830

// 0x000000014082F320
void sub_000000014082F320(void* pArg1)
{
    void* pLocal1 = GetPanel((void*)"JoinGamePanel");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "createGamePanel && createGamePanel->GetVisible()", "JoinGamePanel does not exist");
    unsigned char nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    void* pLocal4 = &((Object_14082F320*)GetGlobalInitParams())->n11FD;
    Object_14082F320_1 tLocal5;
    String_143E5C680(&tLocal5, pLocal4, (unsigned long long)pLocal2);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT(!bcIsStrNullOrEmpty((char*)c_str(&tLocal5)), "!bcIsStrNullOrEmpty(gameName.c_str())");
    void* pLocal6 = sub_000000014082CE60(pLocal1, (void*)"NameInput");
    Object_14082F320_2 tLocal7;
    ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal7);
    sub_0000000141603830(pLocal6, &tLocal7);
    void* pLocal8 = sub_00000001406A2C30(pLocal1, (void*)"JoinButton");
    ((Interface_14082F320*)pLocal8)->vf24();
    FreeBuffer(*(Buffer*)(&tLocal5));
}
