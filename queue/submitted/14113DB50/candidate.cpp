// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_14113DB50;
struct Object_14113DB50_1;
struct Object_14113DB50_2;
struct Object_14113DB50_3;
struct Object_14113DB50_4;
struct Object_14113DB50_5;
struct Object_14113DB50_6;
struct Object_14113DB50_6
{
    void* _unk0x00[2];
};
struct Object_14113DB50_5
{
    void* _unk0x00[2];
};
struct Object_14113DB50_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14113DB50_3
{
    void* _unk0x00[3];
};
struct Object_14113DB50_2
{
    void* _unk0x00[3];
};
struct Object_14113DB50_1
{
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
};
struct Object_14113DB50
{
    void* _unk0x00[2];
};

void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_00000001410686D0(void*, void*);   // 0x00000001410686D0
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730
bool sub_000000014113DF10(void*, void*);   // 0x000000014113DF10
bool sub_000000014119E440(D2AssertSite*, const char*, void* const&);   // 0x000000014119E440
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_0000000141384590(void*);   // 0x0000000141384590
void* sub_00000001413ADB90();   // 0x00000001413ADB90
void* sub_00000001413E3B30(void*, void*);   // 0x00000001413E3B30
void* sub_00000001413E8920(void*, void*, void*);   // 0x00000001413E8920

// 0x000000014113DB50
void* sub_000000014113DB50(Object_14113DB50_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    Object_14113DB50 tLocal1;
    sub_00000001410630C0(&tLocal1, nullptr);
    if (pArg3 != sub_00000001413ADB90())
    {
        void* pLocal2 = &pArg1->n1738;
        Object_14113DB50_2 tLocal3;
        sub_00000001413E8920(pLocal2, &tLocal3, &pArg3);
        Object_14113DB50_2* pLocal4 = &tLocal3;
        void* pLocal5 = &pArg1->n1738;
        Object_14113DB50_3 tLocal6;
        if (sub_00000001412D3F00(pLocal4, sub_00000001413E3B30(pLocal5, &tLocal6)))
        {
            sub_0000000141068730(&tLocal1, &((Object_14113DB50_4*)sub_0000000141384590(pLocal4))->n10);
#line 2752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
            D2_ASSERT_TEXT(sub_000000014067AF70(&tLocal1), "instance");
            Object_14113DB50_5 tLocal7;
            Object_14113DB50_5* pLocal8;
            if (nArg4 && sub_000000014113DF10(pArg1, (pLocal8 = &tLocal7, sub_0000000140675AB0(pLocal8, &tLocal1))))
            {
                Object_14113DB50_6 tLocal9;
                sub_00000001410630C0(&tLocal9, nullptr);
                sub_00000001410686D0(&tLocal1, &tLocal9);
                sub_0000000140679190(&tLocal9);
            }
        }
    }
#line 2762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_ARGS(!nArg5 || sub_00000001410495A0(&tLocal1, nullptr), "!assertOnFailure || instance != nullptr", "\"Unable to find valid UnitInstance for UID %\" \"llu\" \".\"", sub_000000014119E440, "Unable to find valid UnitInstance for UID %llu.", pArg3);
    sub_0000000140675A40(pArg2, &tLocal1);
    sub_0000000140679190(&tLocal1);
    return pArg2;
}
