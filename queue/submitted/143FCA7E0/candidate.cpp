// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143FCDD90;
struct Object_143FD2330;
struct Object_143FD2430;
struct Object_143FCA7E0;
struct Object_143FCA7E0_1;
struct Object_143FCA7E0_2;
struct Object_143FCA7E0_3;
struct Object_143FCDD90
{
    Object_143FCDD90(void*);   // 0x0000000143FCDD90
    Object_143FCDD90(const Object_143FCDD90&);
    void* _unk0x00[6];
};
struct Object_143FCA7E0
{
    char _unk0x00[0x10];
    Object_143FCA7E0_1* p10;            // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143FCA7E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FCA7E0_2
{
    void* _unk0x00[3];
};
struct Object_143FCA7E0_3
{
    void* _unk0x00[3];
};
struct Interface_143FCA7E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int);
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
    virtual void vf15(Object_143FCDD90);
};

bool sub_00000001404778A0(void*, void*);   // 0x00000001404778A0
// iblis: differs the result is used here
void* sub_0000000140646E50(void*, void*);   // 0x0000000140646E50
void* sub_00000001406497E0(void*, void*, void*);   // 0x00000001406497E0
void* sub_00000001406FA480(void*);   // 0x00000001406FA480
void* sub_00000001406FA520(void*);   // 0x00000001406FA520
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
void sub_0000000143FD0D80(void*, void*);   // 0x0000000143FD0D80
bool sub_0000000143FD2330(Object_143FD2330*);   // 0x0000000143FD2330
bool sub_0000000143FD2430(Object_143FD2430*);   // 0x0000000143FD2430

// 0x0000000143FCA7E0
void sub_0000000143FCA7E0(Object_143FCA7E0* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p38 = pArg2;
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    D2_ASSERT_TEXT(pArg1->p10, "m_catDetails");
    if (!nArg3 && pArg1->p30 && (E8)(unsigned char)sub_0000000143F20A80(pArg1->p30) == (E8)1)
    {
        pArg1->n28 = 1;
    }
    else
    {
        void* pLocal1 = pArg1->p10->n08 ? sub_00000001406FA480(pArg1->p38) : sub_00000001406FA520(pArg1->p38);
        void* pLocal2 = pLocal1;
        unsigned char nLocal3 = (unsigned char)sub_0000000143FD2330((Object_143FD2330*)pArg1);
        Object_143FCA7E0_2 tLocal4;
        sub_00000001406497E0(pLocal2, &tLocal4, &nLocal3);
        void* pLocal5 = &tLocal4;
        Object_143FCA7E0_3 tLocal6;
        if (sub_00000001404778A0(pLocal5, sub_0000000140646E50(pLocal2, &tLocal6)))
        {
            pArg1->n28 = 1;
        }
        else
        {
            pArg1->n28 = 0;
        }
    }
    void* pLocal7;
    sub_0000000143FD0D80(&pLocal7, pArg2);
    ((Interface_143FCA7E0*)pArg1)->vf15(Object_143FCDD90(pLocal7));
    if (!sub_0000000143FD2430((Object_143FD2430*)pArg1))
    {
        ((Interface_143FCA7E0*)pArg1)->vf4(0);
    }
}
