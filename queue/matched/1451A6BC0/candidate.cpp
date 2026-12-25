// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1451A6BC0;
struct Object_1451A6BC0_1;
struct Object_1451A6BC0_2;
struct Object_1451A6BC0_3;
struct Object_1451A6BC0_3
{
    void* _unk0x00[2];
};
struct Object_1451A6BC0_2
{
    void* _unk0x00[3];
};
struct Object_1451A6BC0_1
{
    void* _unk0x00[2];
};
struct Object_1451A6BC0
{
    void* _unk0x00[2];
};

void* sub_00000001451A95F0(void*, void*);   // 0x00000001451A95F0
bool sub_00000001451AAA20(void*, void*, void*);   // 0x00000001451AAA20

// 0x00000001451A6BC0
bool sub_00000001451A6BC0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_1451A6BC0 tLocal1;
    Object_1451A6BC0* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001451A95F0(pLocal2, pArg3);
    Object_1451A6BC0_1 tLocal4;
    Object_1451A6BC0_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_00000001451A95F0(pLocal5, pArg2);
    if (sub_00000001451AAA20(&nArg1, pLocal6, pLocal3))
    {
        Object_1451A6BC0_2 tLocal7;
        Object_1451A6BC0_3 tLocal8;
        void* pLocal9;
        void* pLocal10;
        Object_1451A6BC0_2* pLocal11;
        Object_1451A6BC0_3* pLocal12;
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!(pLocal10 = (pLocal12 = &tLocal8, sub_00000001451A95F0(pLocal12, pArg2)), (pLocal9 = (pLocal11 = &tLocal7, sub_00000001451A95F0(pLocal11, pArg3)), sub_00000001451AAA20(&nArg1, pLocal9, pLocal10))), "!comp(y, x)", "Not a valid strict weak ordering");
        return true;
    }
    return false;
}
