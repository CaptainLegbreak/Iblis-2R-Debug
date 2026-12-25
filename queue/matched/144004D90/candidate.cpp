// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140356B90;
struct Object_144004D90;
struct Object_144004D90_1;
struct Object_144004D90_2;
struct Object_144004D90_3;
struct Object_144004D90_4;
struct Object_144004D90_5;
struct Object_144004D90_5
{
    char _unk0x00[0x10];
};
struct Object_144004D90_4
{
    char _unk0x00[0x30];
};
struct Object_144004D90_3
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x5F];
    unsigned char n200;                     // 0x200
};
struct Object_144004D90_2
{
    char _unk0x00[0x420];
};
struct Object_144004D90_1
{
    char _unk0x00[0x10];
};
struct Object_144004D90
{
    char _unk0x00[0x10];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
float sub_0000000140F67700(void*);   // 0x0000000140F67700
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void* sub_000000014197BEE0(void*, void*);   // 0x000000014197BEE0
int sub_000000014199C060();   // 0x000000014199C060
void* sub_00000001419A3AC0(void*, int, void*);   // 0x00000001419A3AC0
void sub_00000001419A41B0(void*);   // 0x00000001419A41B0
float sub_00000001419A4230(void*);   // 0x00000001419A4230
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void* sub_0000000143FFD730(void*, void*);   // 0x0000000143FFD730
void sub_00000001440042D0(void*);   // 0x00000001440042D0
bool sub_0000000144008C60(void*, void*);   // 0x0000000144008C60
void* sub_000000014400BA20(void*, void*);   // 0x000000014400BA20
bool sub_000000014400BAD0(void*);   // 0x000000014400BAD0

// 0x0000000144004D90
void sub_0000000144004D90(Object_144004D90_3* pArg1)
{
    if (!sub_0000000143C5C640())
    {
        Object_140356B90 tLocal1;
        sub_0000000140385CB0(&tLocal1);
        Object_144004D90 tLocal2;
        Object_144004D90* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"strOk"));
        Object_144004D90_1 tLocal5;
        Object_144004D90_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"strcantconnectserver"));
        sub_0000000141590370(pLocal7, pLocal4, &tLocal1, 0);
        sub_0000000140356B90(&tLocal1);
        return;
    }
    Object_144004D90_2 tLocal8;
    sub_0000000143FFD730(&tLocal8, &pArg1->n1A0);
    void* pLocal9 = sub_000000014033DC20(&tLocal8);
    int nLocal10 = sub_000000014199C060();
    Object_144004D90_4 tLocal11;
    sub_00000001419A3AC0(&tLocal11, nLocal10, pLocal9);
#line 1195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT(sub_0000000144008C60(&pArg1->n200, nullptr), "m_profanityJob == nullptr");
    void* pLocal12;
    sub_000000014400BA20(&pArg1->n200, sub_000000014197BEE0(&pLocal12, &tLocal11));
    sub_00000001419A41B0(&pLocal12);
    if (sub_000000014400BAD0(&pArg1->n200))
    {
        Object_144004D90_5 tLocal13;
        Object_144004D90_5* pLocal14 = &tLocal13;
        sub_000000014158FD60(sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"Checking")));
    }
    else
        sub_00000001440042D0(pArg1);
    sub_00000001419A4230(&tLocal11);
    sub_0000000140F67700(&tLocal8);
}
