// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414DAE90;
struct Object_1414DAE90_1;
struct Object_1414DAE90_2;
struct Object_1414DAE90_3;
struct Object_1414DAE90_4;
struct Object_1414DAE90_5;
struct Object_1414DAE90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1414DAE90_1
{
    __m128 n00;                         // 0x00
};
struct alignas(16) Object_1414DAE90_2
{
    void* _unk0x00[2];
};
struct Object_1414DAE90_3
{
    __m128 n00;                         // 0x00
};
struct Object_1414DAE90_4
{
    void* _unk0x00[2];
};
struct Object_1414DAE90_5
{
    long long _unk0x00[4];
};

bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
void* sub_00000001414DADB0(void*, void*);   // 0x00000001414DADB0
void* sub_00000001414DAE20(void*, void*);   // 0x00000001414DAE20

// 0x00000001414DAE90
void* sub_00000001414DAE90(void* pArg1, void* pArg2)
{
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
    D2_ASSERT_TEXT(sub_00000001414DAAF0(pArg1), "IsValid()");
    Object_1414DAE90_2 tLocal2;
    Object_1414DAE90 tLocal1;
    tLocal1.n00 = ((Object_1414DAE90_1*)sub_00000001414DADB0(pArg1, &tLocal2))->n00;
    Object_1414DAE90_4 tLocal3;
    tLocal1.n10 = ((Object_1414DAE90_3*)sub_00000001414DAE20(pArg1, &tLocal3))->n00;
    *(Object_1414DAE90_5*)pArg2 = *(Object_1414DAE90_5*)(&tLocal1);
    return pArg2;
}
