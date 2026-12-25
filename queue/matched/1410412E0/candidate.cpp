// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct Object_141041420;
struct Object_142EB5540;
struct Object_1410412E0;
struct Object_1410412E0_1;
struct Object_1410412E0_2;
struct Object_1410412E0
{
    long long _unk0x00[61];
};
struct Object_1410412E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410412E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
float bcAbs(float);   // 0x000000014041B140
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
bool sub_000000014106FA00(int);   // 0x000000014106FA00
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
float sub_0000000142EB5540(Object_142EB5540*);   // 0x0000000142EB5540

// 0x00000001410412E0
bool sub_00000001410412E0(int nArg1)
{
    bool nLocal1 = 1;
    if (sub_000000014106FA00(nArg1))
    {
        Object_1410412E0_1* pLocal2 = (Object_1410412E0_1*)((Object_1410412E0*)g_000000014AA402C8 + nArg1);
        void* pLocal3 = &pLocal2->n10;
#line 1163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismFrontend.cpp"
        D2_ASSERT_TEXT(sub_000000014067AF70(pLocal3), "instance");
        int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pLocal3));
        void* pLocal5 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_1410412E0_2* pLocal6 = (Object_1410412E0_2*)sub_00000001406E0F70(pLocal5, nLocal4);
        if (pLocal6)
        {
            float fLocal7 = sub_0000000142EB5490(&pLocal6->n08);
            float fLocal8 = sub_0000000142EB5540((Object_142EB5540*)(&pLocal6->n08));
            nLocal1 = 0.100000001f > bcAbs(fLocal7 - fLocal8);
        }
    }
    return (bool)nLocal1;
}
