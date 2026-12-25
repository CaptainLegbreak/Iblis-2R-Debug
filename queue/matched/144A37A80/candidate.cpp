// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A37720;
struct Object_144A37E30;
struct Object_144A37A80;
struct Object_144A37A80_1;
struct Object_144A37A80_2;
struct Object_144A37A80_3;
struct Object_144A37A80_4;
struct Object_144A37A80_5;
struct Object_144A37A80
{
    void* _unk0x00[2];
};
struct Object_144A37A80_1
{
    void* _unk0x00[3];
};
struct Object_144A37A80_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144A37A80_3
{
    void* _unk0x00[3];
    int _unk0x18;
};
struct Object_144A37A80_4
{
    long long _unk0x00[8];
};
struct Object_144A37A80_5
{
    char _unk0x00[0x38];
};

void* sub_0000000144A2D6C0(void*, void*, void*);   // 0x0000000144A2D6C0
void* sub_0000000144A2D810(void*, void*, void*);   // 0x0000000144A2D810
void sub_0000000144A2DF10(void*, void*, void*);   // 0x0000000144A2DF10
void* sub_0000000144A32640(void*, void*, void*, void*);   // 0x0000000144A32640
void sub_0000000144A32A20(void*, void*, void*);   // 0x0000000144A32A20
void sub_0000000144A32ED0(void*, void*);   // 0x0000000144A32ED0
void sub_0000000144A35570(void*);   // 0x0000000144A35570
void sub_0000000144A355A0(void*);   // 0x0000000144A355A0
void sub_0000000144A355E0(void*);   // 0x0000000144A355E0
void* sub_0000000144A37720(Object_144A37720**);   // 0x0000000144A37720
int sub_0000000144A37E30(Object_144A37E30*, void*);   // 0x0000000144A37E30
void* sub_0000000144A38190(void*, void*);   // 0x0000000144A38190

// 0x0000000144A37A80
void* sub_0000000144A37A80(Object_144A37A80_2* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144A37720((Object_144A37720**)pArg1);
    void* pLocal2 = pArg1;
    void* pLocal3 = (void*)sub_0000000144A37E30;
    Object_144A37A80_1 tLocal5;
    Object_144A37A80 tLocal4;
    sub_0000000144A32ED0(&tLocal4, sub_0000000144A32640(&tLocal5, &pLocal3, &pLocal2, &pLocal1));
    void* pLocal6 = &pArg1->n08;
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\base\\event_callback.h"
    D2_ASSERT_TEXT(!sub_0000000144A38190(pLocal6, &pLocal1), "m_callbacks.count(token) == 0");
    void* pLocal7 = &pArg1->n08;
    Object_144A37A80_4 tLocal9;
    Object_144A37A80_3 tLocal8;
    Object_144A37A80_5 tLocal10;
    sub_0000000144A32A20(pLocal7, &tLocal8, sub_0000000144A2D6C0(&tLocal9, &pLocal1, sub_0000000144A2D810(&tLocal10, pArg3, &tLocal4)));
    sub_0000000144A35570(&tLocal9);
    sub_0000000144A355A0(&tLocal10);
    sub_0000000144A2DF10(pArg2, &tLocal4, 0);
    sub_0000000144A355E0(&tLocal4);
    return pArg2;
}
