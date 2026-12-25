// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141999890;
struct Object_1419CFBB0;
struct Object_14402C3F0;
struct Object_14402C3F0_1;
struct Object_14402C3F0_2;
struct Object_14402C3F0_3;
struct Object_14402C3F0_4;
struct Object_14402C3F0_5;
struct Object_14402C3F0_5
{
    unsigned char n00;                      // 0x00
};
struct Object_14402C3F0_4
{
    void* _unk0x00[2];
};
struct Object_14402C3F0_3
{
    void* _unk0x00[2];
};
struct Object_14402C3F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14402C3F0_1
{
    char _unk0x00[0x20];
};
struct Object_14402C3F0
{
    Object_1419CFBB0* p00;                  // 0x00
    int* p08;                               // 0x08
    Object_14402C3F0_2** p10;               // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void sub_000000014047A0B0(void*, unsigned char);   // 0x000000014047A0B0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void sub_0000000141999EA0(Object_141999890*);   // 0x0000000141999EA0
void sub_00000001419CFBB0(Object_1419CFBB0*, unsigned char);   // 0x00000001419CFBB0
void* sub_00000001419D0840(void*, void*, int, void*);   // 0x00000001419D0840
bool sub_00000001419D0C10(void*, int, void*);   // 0x00000001419D0C10
void sub_000000014402AF30(void*, void*);   // 0x000000014402AF30
bool sub_000000014402B2E0(void*, void*, unsigned char);   // 0x000000014402B2E0
void* sub_000000014402B5C0(void*, void*, void*);   // 0x000000014402B5C0

// 0x000000014402C3F0
void sub_000000014402C3F0(Object_14402C3F0* pArg1, Object_141999890* pArg2)
{
    Object_1419CFBB0* pLocal1 = pArg1->p00;
    Object_14402C3F0_1 tLocal2;
    sub_00000001419D0840(pLocal1, &tLocal2, *pArg1->p08, &(*pArg1->p10)->n10);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\RenameCharacterModal.cpp"
    D2_ASSERT_TEXT(sub_0000000140477AE0(&tLocal2), "oldAccessor");
    void* pLocal3 = sub_0000000140477BC0(&tLocal2);
    Object_14402C3F0_3 tLocal4;
    Object_14402C3F0_4 tLocal5;
    tLocal5 = *(Object_14402C3F0_4*)sub_000000014402B5C0(&tLocal4, pArg1->p18, pArg2);
    Object_14402C3F0_4 tLocal6;
    tLocal6 = tLocal5;
    sub_000000014402AF30(pLocal3, &tLocal6);
    void* pLocal7 = pArg1->p20;
    sub_000000014047A0B0(pLocal7, 1);
    Object_1419CFBB0* pLocal8 = pArg1->p00;
    sub_00000001419CFBB0(pLocal8, 1);
    Object_14402C3F0_5 tLocal9 = {};
    unsigned char nLocal10 = tLocal9.n00;
    unsigned char nLocal11 = nLocal10;
    void* pLocal12 = sub_000000014047E4C0(sub_0000000140479BD0(pArg2));
    void* pLocal13 = sub_000000014047DDD0(sub_0000000140479BD0(pArg2));
    bool bLocal14 = sub_000000014402B2E0(pLocal13, pLocal12, nLocal11);
    if (bLocal14)
        sub_0000000141999EA0(pArg2);
    else
    {
        Object_1419CFBB0* pLocal15 = pArg1->p00;
        sub_00000001419D0C10(pLocal15, *pArg1->p08, &(*pArg1->p10)->n10);
    }
    sub_00000001404772F0(&tLocal2);
}
