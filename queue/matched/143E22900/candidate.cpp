// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001408DB8B0(D2AssertSite*, const char*, ...);   // 0x00000001408DB8B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408DB8B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_1403363A0;
struct Object_143E29BF0;
struct Object_143E2D030;
struct Object_144A28380;
struct Object_143E22900;
struct Object_143E22900_1;
struct Object_143E22900_2;
struct Object_143E22900_3;
struct Object_143E22900_4;
struct Object_143E29BF0
{
    Object_143E29BF0(void*&&, Object_143E22900*&&, void*, void*, void*, void*);   // 0x0000000143E29BF0
    Object_143E29BF0(const Object_143E29BF0&);
    void* _unk0x00[11];
};
struct Object_143E22900
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x87];
    int nF8;                            // 0xF8
    char _unk0xFC[0x56C];
    unsigned char n668;                 // 0x668
};
struct Object_143E22900_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_143E22900_2
{
    long long _unk0x00[5];
};
struct Object_143E22900_3
{
    long long _unk0x00[5];
};
struct Object_143E22900_4
{
    long long _unk0x00[6];
};

struct sub_0000000143E30BA0_Vector
{
    void sub_0000000143E30BA0();   // 0x0000000143E30BA0
    void* _unk0x00[1];
};
extern char g_000000014896AF73[];   // 0x000000014896AF73
extern char g_000000014896AF85[];   // 0x000000014896AF85
extern char g_000000014896AFB2[];   // 0x000000014896AFB2
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void sub_0000000143E24130(void*, int, void*, void*, void*);   // 0x0000000143E24130
void sub_0000000143E26B90(void*, Object_143E29BF0);   // 0x0000000143E26B90
// iblis: differs an object is passed by value
void* sub_0000000143E2A6D0(void*);   // 0x0000000143E2A6D0
void* sub_0000000143E2AD00(void*, void*, void*);   // 0x0000000143E2AD00
void sub_0000000143E2C5A0(void*);   // 0x0000000143E2C5A0
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void* sub_0000000143E30FA0(void*);   // 0x0000000143E30FA0
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540

// 0x0000000143E22900
void sub_0000000143E22900(Object_143E22900* pArg1, void* pArg2, void* pArg3)
{
#line 689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000143E30FA0(&pArg1->n668), "m_forms.size() == 0", "BGSLoginCallback::GetLegalInfo -- Called while still processessing legal documents");
    ((sub_0000000143E30BA0_Vector*)(&pArg1->n668))->sub_0000000143E30BA0();
    Object_143E22900_1 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 0;
    tLocal1.n28 = 0;
    unsigned char nLocal3;
    Object_143E22900_2 tLocal2;
    String_143E5C680(&tLocal2, (void const*)"Content-Type: application/json", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    Object_143E22900_3 tLocal4;
    Object_143E22900_4 tLocal5;
    sub_0000000143E26B90(&tLocal4, Object_143E29BF0((void*)((void*)sub_0000000143E24130), +pArg1, g_000000014896AF73, g_000000014896AF85, g_000000014896AFB2, sub_0000000143E2AD00(&tLocal5, pArg1, sub_0000000143E2A6D0(pArg3))));
    pArg1->nF8 = sub_0000000144A28540(pArg2, &tLocal1, &pArg1->n70, &tLocal4);
    sub_0000000143E2CCA0(&tLocal4);
    sub_0000000143E2C5A0(&tLocal5);
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
}
