// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct Object_14114A9E0;
struct Object_14114A9E0_1;
struct Object_14114A9E0_2;
struct Object_14114A9E0_3;
struct Object_14114A9E0_4;
struct Object_14114A9E0_5;
struct Object_14114A9E0_6;
struct Object_14114A9E0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14114A9E0_5
{
    void* _unk0x00[2];
};
struct Object_14114A9E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14114A9E0_3
{
    void* _unk0x00[2];
};
struct Object_14114A9E0_2
{
    void* _unk0x00[3];
};
struct Object_14114A9E0_1
{
    void* _unk0x00[3];
};
struct Object_14114A9E0
{
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void sub_0000000141153FB0(void*, unsigned char);   // 0x0000000141153FB0
bool sub_00000001412701C0(void*, int);   // 0x00000001412701C0
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_0000000141384680(void*);   // 0x0000000141384680
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
bool sub_0000000142EB5240(void*);   // 0x0000000142EB5240
void sub_0000000142EB5280(void*, unsigned char);   // 0x0000000142EB5280

// 0x000000014114A9E0
void sub_000000014114A9E0(Object_14114A9E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1738;
    Object_14114A9E0_1 tLocal2;
    sub_00000001413E87C0(pLocal1, &tLocal2, &pArg2);
    Object_14114A9E0_1* pLocal3 = &tLocal2;
    void* pLocal4 = &pArg1->n1738;
    Object_14114A9E0_2 tLocal5;
#line 5217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (!BC_VERIFIED(sub_00000001412D3F00(pLocal3, sub_00000001413E3AC0(pLocal4, &tLocal5)), "instanceIt != m_unitInstanceMap.end()"))
        return;
    Object_14114A9E0_3 tLocal6;
    sub_0000000140675AB0(&tLocal6, &((Object_14114A9E0_4*)sub_0000000141384680(pLocal3))->n10);
#line 5223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_000000014067AF70(&tLocal6), "instance");
    Object_14114A9E0_5 tLocal7;
    Object_14114A9E0_5* pLocal8 = &tLocal7;
    sub_0000000141153FB0(sub_0000000140675AB0(pLocal8, &tLocal6), 0);
    void* pLocal9 = sub_00000001406806C0(sub_000000014067B010(&tLocal6));
    void* pLocal10 = pLocal9;
    int* pLocal11 = (int*)sub_0000000140689B60(pLocal10);
    for (int* pLocal12 = (int*)sub_000000014068AEE0(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        int nLocal13 = *pLocal11;
        sub_00000001412701C0(pArg3, nLocal13);
    }
    int nLocal14 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal6));
    Object_14114A9E0_6* pLocal15 = (Object_14114A9E0_6*)sub_00000001406E0F70(pArg3, nLocal14);
    if (pLocal15)
    {
        void* pLocal16 = &pLocal15->n08;
        if (sub_0000000142EB5240(pLocal16))
            sub_0000000142EB5280(pLocal16, 0);
    }
    sub_0000000140679190(&tLocal6);
}
