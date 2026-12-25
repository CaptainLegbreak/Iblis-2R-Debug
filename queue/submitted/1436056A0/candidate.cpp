// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1436056A0)(void*, void*, void*);
struct Object_1436056A0;
struct Object_1436056A0_1;
struct Object_1436056A0_2;
struct sub_0000000143601960_Arg;
struct sub_0000000143601960_Arg
{
    sub_0000000143601960_Arg(void*);   // 0x0000000143601960
    sub_0000000143601960_Arg(const sub_0000000143601960_Arg&);
    char _unk0x00[0x8];
};
struct Object_1436056A0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    Fn_1436056A0 p18;                       // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
};
struct Object_1436056A0_1
{
    char _unk0x00[0x8];
    Object_1436056A0_2* p08;                // 0x08
};
struct Object_1436056A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
};

extern void* g_000000014823BAA0;   // 0x000000014823BAA0
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
void sub_0000000143604B10(void*, sub_0000000143601960_Arg, void*, int);   // 0x0000000143604B10
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014360A7E0(void*, void*);   // 0x000000014360A7E0
void sub_000000014360BB30(void*);   // 0x000000014360BB30
void* sub_000000014360C2D0(void*);   // 0x000000014360C2D0
void* sub_000000014360CE50(void*, void*);   // 0x000000014360CE50

// 0x00000001436056A0
void sub_00000001436056A0(Object_1436056A0* userData, void* pArg2, void* pArg3)
{
    if (0)
        sub_000000014360BB30(&pArg2);
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(userData != nullptr);
    Object_1436056A0* pLocal1 = userData;
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pLocal1->p18, "archiveFileReader.m_aio != nullptr");
    void* pLocal2;
    sub_000000014360C2D0(&pLocal2);
    void* pLocal3 = nullptr;
    int nLocal4 = 0;
    Fn_1436056A0 pLocal5 = nullptr;
    void* pLocal6 = nullptr;
    void* pLocal7 = g_000000014823BAA0;
    void* pLocal8;
    sub_00000001414C0020(&pLocal8, &pLocal1->n38);
    void* pLocal9 = &pLocal1->n78;
    Object_1436056A0_1* pLocal10 = (Object_1436056A0_1*)sub_000000014360A7E0(pLocal9, &pArg3);
    Object_1436056A0_2* pLocal11 = pLocal10 ? pLocal10->p08 : nullptr;
    if (!pLocal11)
    {
        sub_00000001414C3940(&pLocal8);
        sub_0000000143601FC0(&pLocal2);
        return;
    }
    sub_000000014360CE50(&pLocal2, &pLocal11->n10);
    pLocal3 = pLocal11->p28;
    nLocal4 = pLocal11->n30;
    pLocal5 = pLocal11->p18;
    pLocal6 = pLocal11->p20;
    pLocal7 = pLocal11->p00;
    sub_00000001414C3940(&pLocal8);
    sub_0000000143604B10(pLocal1, sub_0000000143601960_Arg(&pLocal2), pLocal3, nLocal4);
    if (pLocal5)
        pLocal5(pLocal6, pLocal1->p08, pLocal7);
    sub_0000000143601FC0(&pLocal2);
}
