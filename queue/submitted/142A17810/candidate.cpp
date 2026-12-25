// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A0DE10;
struct Object_142A17370;
struct Object_142A1A490;
struct Object_142A21B00;
struct Object_142A21C20;
struct Object_142A25800;
struct Object_142A32370;
struct Object_142A17810;
struct Object_142A17810_1;
struct Object_142A17810_2;
struct Object_142A17810
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x137];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x2B];
    unsigned char n274;                 // 0x274
    char _unk0x275[0x3B];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0x47];
    unsigned char n300;                 // 0x300
    char _unk0x301[0x17];
    unsigned char n318;                 // 0x318
};
struct Object_142A17810_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
};
struct Object_142A17810_2
{
    void* p00;                          // 0x00
};

extern char g_00000001478DA158[];   // 0x00000001478DA158
extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000140345910(void*);   // 0x0000000140345910
void Unlink(void*);   // 0x0000000140356BC0
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
void sub_0000000141A0DE10(Object_141A0DE10*);   // 0x0000000141A0DE10
void sub_0000000142A1A490(Object_142A1A490*);   // 0x0000000142A1A490
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
void sub_0000000142A21B00(Object_142A21B00*);   // 0x0000000142A21B00
void sub_0000000142A21B30(void*);   // 0x0000000142A21B30
void sub_0000000142A21B60(void*);   // 0x0000000142A21B60
void sub_0000000142A21C20(Object_142A21C20*);   // 0x0000000142A21C20
void sub_0000000142A21CD0(void*);   // 0x0000000142A21CD0
bool sub_0000000142A22030(void*, void*);   // 0x0000000142A22030
void* sub_0000000142A22230(void*);   // 0x0000000142A22230
void* sub_0000000142A222B0(void*);   // 0x0000000142A222B0
void sub_0000000142A25410(void*, void*);   // 0x0000000142A25410
int bcGetRefCount(void*);   // 0x0000000142A28270
void* sub_0000000142A282A0(void*, void*);   // 0x0000000142A282A0
void sub_0000000142A28470(void*);   // 0x0000000142A28470
void* sub_0000000142A28750(void*, void*);   // 0x0000000142A28750
int sub_0000000142A28C10(void*, int);   // 0x0000000142A28C10
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370
void sub_0000000142A37E60(void*, void*);   // 0x0000000142A37E60

// 0x0000000142A17810
void sub_0000000142A17810(Object_142A17810* pArg1)
{
    pArg1->p00 = g_00000001478DA158;
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(!bcGetRefCount(pArg1), "bcGetRefCount(this) == 0");
    if (g_000000014AFBF2D0)
    {
        sub_000000014154EAF0(&((Object_142A17810_1*)g_000000014AFBF2D0)->n68);
    }
    if (pArg1->p28)
    {
        sub_0000000141A0DE10((Object_141A0DE10*)pArg1->p28);
    }
    if (g_000000014AFBF2D0 && ((Object_142A17810_1*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal1 = ((Object_142A17810_1*)g_000000014AFBF2D0)->p10;
        sub_0000000142A32370((Object_142A32370*)pLocal1, (Object_142A25800*)pArg1);
        void* pLocal2 = ((Object_142A17810_1*)g_000000014AFBF2D0)->p10;
        sub_0000000142A37E60(pLocal2, pArg1);
    }
    if ((long long)pArg1->p18 >= 0)
    {
        sub_0000000142A1C640(pArg1, pArg1->p18);
        pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    void* pLocal3 = &pArg1->n274;
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A28C10(pLocal3, 2), "m_serviceState.load(blz::memory_order_acquire) == ServiceState::NONE");
    if (g_000000014AFBF2D0)
    {
        void* pLocal4 = &pArg1->n300;
        void* pLocal5;
        sub_0000000142A282A0(pLocal4, &pLocal5);
        void* pLocal6;
        void* pLocal7;
        for (; (pLocal6 = &pArg1->n300, sub_0000000142A22030(&pLocal5, sub_0000000142A28750(pLocal6, &pLocal7))); sub_0000000142A222B0(&pLocal5))
        {
            void* pLocal8 = &((Object_142A17810_1*)g_000000014AFBF2D0)->n70;
            void* pLocal9 = ((Object_142A17810_2*)sub_0000000142A22230(&pLocal5))->p00;
            sub_0000000142A25410(pLocal8, pLocal9);
        }
        void* pLocal10 = &pArg1->n318;
        void* pLocal11;
        sub_0000000142A282A0(pLocal10, &pLocal11);
        void* pLocal13;
        void* pLocal12;
        for (; (pLocal12 = &pArg1->n318, sub_0000000142A22030(&pLocal11, sub_0000000142A28750(pLocal12, &pLocal13))); sub_0000000142A222B0(&pLocal11))
        {
            void* pLocal14 = &((Object_142A17810_1*)g_000000014AFBF2D0)->n70;
            void* pLocal15 = ((Object_142A17810_2*)sub_0000000142A22230(&pLocal11))->p00;
            sub_0000000142A25410(pLocal14, pLocal15);
        }
    }
    sub_0000000142A28470(&pArg1->n300);
    sub_0000000142A28470(&pArg1->n318);
    sub_0000000142A1A490((Object_142A1A490*)pArg1);
    sub_0000000142A21B60(&pArg1->n318);
    sub_0000000142A21B60(&pArg1->n300);
    Unlink(&pArg1->n2B8);
    sub_0000000142A21B30(&pArg1->n2B0);
    sub_000000014154A0E0(&pArg1->n248);
    sub_0000000142A21C20((Object_142A21C20*)(&pArg1->n110));
    sub_0000000142A21B00((Object_142A21B00*)(&pArg1->n100));
    sub_000000014154A0E0(&pArg1->nC0);
    sub_0000000140345910(&pArg1->n60);
    sub_0000000140345910(&pArg1->n38);
    sub_0000000142A21CD0(pArg1);
}
