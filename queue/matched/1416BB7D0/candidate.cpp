// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct Object_1415A32A0;
struct Object_1416BB7D0;
struct Object_1416BB7D0_1;
struct Object_1416BB7D0_2;
struct Object_1416BB7D0_3;
struct Object_1416BB7D0_4;
struct Object_1416BB7D0_5;
struct Object_1416BB7D0_6;
struct Object_1416BB7D0_6
{
    void* _unk0x00[5];
};
struct Object_1416BB7D0_5
{
    void* _unk0x00[5];
};
struct Object_1416BB7D0_4
{
    void* _unk0x00[5];
};
struct Object_1416BB7D0_3
{
    void* _unk0x00[5];
};
struct Object_1416BB7D0_2
{
    void* _unk0x00[5];
};
struct Object_1416BB7D0_1
{
    void* _unk0x00[5];
};
struct Object_1416BB7D0
{
    void* _unk0x00[5];
};
struct Object_1415A32A0
{
    char _unk0x00[0x300];
    int n300;                               // 0x300
};

void sub_00000001415A32A0(Object_1415A32A0*, void*);   // 0x00000001415A32A0
void sub_00000001415A32F0(void*, void*);   // 0x00000001415A32F0
void* sub_00000001416C13D0(void*, void*);   // 0x00000001416C13D0
void* sub_00000001416C14E0(void*, void*);   // 0x00000001416C14E0
void* sub_00000001416C15F0(void*, void*);   // 0x00000001416C15F0
void* sub_00000001416C1700(void*, void*);   // 0x00000001416C1700
void* sub_00000001416C1810(void*, void*);   // 0x00000001416C1810
void* sub_00000001416C1920(void*, void*);   // 0x00000001416C1920
void* sub_00000001416C1A30(void*, void*);   // 0x00000001416C1A30
void* sub_00000001416C3800(void*, void*);   // 0x00000001416C3800
void* sub_00000001416C3860(void*, void*);   // 0x00000001416C3860
void* sub_00000001416C38C0(void*, void*);   // 0x00000001416C38C0
void* sub_00000001416C3970(void*, void*);   // 0x00000001416C3970
void* sub_00000001416C3A10(void*, void*);   // 0x00000001416C3A10
void* sub_00000001416C3AB0(void*, void*);   // 0x00000001416C3AB0
void* sub_00000001416C3C30(void*, void*);   // 0x00000001416C3C30

// 0x00000001416BB7D0
void sub_00000001416BB7D0(Object_1415A32A0* pArg1)
{
    Object_1416BB7D0 tLocal1;
    Object_1416BB7D0_1 tLocal2;
    Object_1416BB7D0_2 tLocal3;
    Object_1416BB7D0_3 tLocal4;
    Object_1416BB7D0_4 tLocal5;
    Object_1416BB7D0_5 tLocal6;
    Object_1416BB7D0_6 tLocal7;
    Object_1416BB7D0* pLocal8;
    void* pLocal9;
    Object_1416BB7D0_1* pLocal10;
    void* pLocal11;
    Object_1416BB7D0_2* pLocal12;
    void* pLocal13;
    Object_1416BB7D0_3* pLocal14;
    void* pLocal15;
    Object_1416BB7D0_4* pLocal16;
    void* pLocal17;
    Object_1416BB7D0_5* pLocal18;
    void* pLocal19;
    Object_1416BB7D0_6* pLocal20;
    void* pLocal21;
    switch (pArg1->n300)
    {
    case 0:
        sub_00000001416C3A10(&pLocal21, pArg1);
        pLocal20 = &tLocal7;
        sub_00000001415A32F0(pArg1, sub_00000001416C1810(pLocal20, pLocal21));
        return;
    case 1:
        sub_00000001416C3860(&pLocal19, pArg1);
        pLocal18 = &tLocal6;
        sub_00000001415A32F0(pArg1, sub_00000001416C14E0(pLocal18, pLocal19));
        return;
    case 2:
        sub_00000001416C3800(&pLocal17, pArg1);
        pLocal16 = &tLocal5;
        sub_00000001415A32F0(pArg1, sub_00000001416C13D0(pLocal16, pLocal17));
        return;
    case 3:
        sub_00000001416C3970(&pLocal15, pArg1);
        pLocal14 = &tLocal4;
        sub_00000001415A32F0(pArg1, sub_00000001416C1700(pLocal14, pLocal15));
        return;
    case 4:
        sub_00000001416C3C30(&pLocal13, pArg1);
        pLocal12 = &tLocal3;
        sub_00000001415A32F0(pArg1, sub_00000001416C1A30(pLocal12, pLocal13));
        return;
    case 5:
        sub_00000001416C3AB0(&pLocal11, pArg1);
        pLocal10 = &tLocal2;
        sub_00000001415A32F0(pArg1, sub_00000001416C1920(pLocal10, pLocal11));
        sub_00000001416C38C0(&pLocal9, pArg1);
        pLocal8 = &tLocal1;
        sub_00000001415A32A0(pArg1, sub_00000001416C15F0(pLocal8, pLocal9));
        return;
    }
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsRecyclingListWidget.cpp"
    D2_ASSERT_MESSAGE(false, "Unknown friends list type");
}
