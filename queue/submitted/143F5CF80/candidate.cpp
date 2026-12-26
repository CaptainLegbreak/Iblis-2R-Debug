// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1408AF210;
struct Object_1415B01F0;
struct Object_14161A390;
struct Object_143F608C0;
struct Unk_14010F420_UI;
struct Object_143F5CF80;
struct Object_143F5CF80_1;
struct Object_143F5CF80_2;
struct Object_143F5CF80_2;
struct Object_143F5CF80_2;
struct Object_143F5CF80_5;
struct Object_143F5CF80_2;
struct Object_143F5CF80_2;
struct Object_143F5CF80_8;
struct Object_143F5CF80_2;
struct Object_143F5CF80_2;
struct Object_143F5CF80_11;
struct Object_143F5CF80_12;
struct Object_143F5CF80
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
    unsigned char n190;                 // 0x190
    char _unk0x191[0xF];
    void* p1A0;                         // 0x1A0
};
struct Object_143F5CF80_1
{
    void* _unk0x00[3];
};
struct Object_143F5CF80_2
{
    void* _unk0x00[3];
};
struct Object_143F5CF80_5
{
    void* _unk0x00[3];
};
struct Object_143F5CF80_8
{
    void* _unk0x00[3];
};
struct Object_143F5CF80_11
{
    void* _unk0x00[4];
};
struct Object_143F5CF80_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Interface_143F5CF80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(int);
};

bool sub_000000014036B040();   // 0x000000014036B040
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001408AEB40(void*, void*);   // 0x00000001408AEB40
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_000000014161A390(Object_14161A390*, float);   // 0x000000014161A390
void* sub_0000000143F5FC80(void*, void*, void*);   // 0x0000000143F5FC80
void sub_0000000143F60100(void*, void*, void*, Object_143F5CF80_2);   // 0x0000000143F60100
// iblis: differs a struct is passed by value
void sub_0000000143F60180(void*, void*, void*, void*);   // 0x0000000143F60180
void* sub_0000000143F60870(void*);   // 0x0000000143F60870
void* sub_0000000143F60880(void*);   // 0x0000000143F60880
void* sub_0000000143F60890(void*);   // 0x0000000143F60890
void* sub_0000000143F608A0(void*);   // 0x0000000143F608A0
void* sub_0000000143F608C0(Object_143F608C0*);   // 0x0000000143F608C0
void* sub_0000000143F608E0(void*);   // 0x0000000143F608E0

// 0x0000000143F5CF80
void sub_0000000143F5CF80(Object_143F5CF80* pArg1)
{
    pArg1->p188 = sub_00000001408AEB40(pArg1, (void*)"BindingsList");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p188, "m_bindingsList", "KeyBindingPanel must have a child BindingsList");
    pArg1->p1A0 = sub_00000001406994F0(pArg1, (void*)"ErrorMessage");
    if (pArg1->p1A0)
    {
        ((Interface_143F5CF80*)pArg1->p1A0)->vf10(0);
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_143F5CF80_1 tLocal3;
    sub_0000000143F60180(&tLocal3, &nLocal2, pArg1, &nLocal1);
    if (!sub_000000014036B040())
    {
        Object_143F5CF80_2 tLocal4;
        tLocal4 = *(Object_143F5CF80_2*)(&tLocal3);
        Object_143F5CF80_2 tLocal5;
        tLocal5 = tLocal4;
        void* pLocal6 = sub_0000000143F608E0((void*)"");
        void* pLocal7 = sub_0000000143F60890((void*)"");
        Object_143F5CF80_5 tLocal8;
        sub_0000000143F60100(&tLocal8, pLocal7, pLocal6, tLocal5);
    }
    else
    {
        Object_143F5CF80_2 tLocal9;
        tLocal9 = *(Object_143F5CF80_2*)(&tLocal3);
        Object_143F5CF80_2 tLocal10;
        tLocal10 = tLocal9;
        void* pLocal11 = sub_0000000143F608C0((Object_143F608C0*)"");
        void* pLocal12 = sub_0000000143F60880((void*)"");
        Object_143F5CF80_8 tLocal13;
        sub_0000000143F60100(&tLocal13, pLocal12, pLocal11, tLocal10);
    }
    Object_143F5CF80_2 tLocal14;
    tLocal14 = *(Object_143F5CF80_2*)(&tLocal3);
    Object_143F5CF80_2 tLocal15;
    tLocal15 = tLocal14;
    void* pLocal16 = sub_0000000143F608A0((void*)"9");
    void* pLocal17 = sub_0000000143F60870((void*)"9");
    Object_143F5CF80_11 tLocal18;
    sub_0000000143F60100(&tLocal18, pLocal17, pLocal16, tLocal15);
    void* pLocal19 = UISystem::GetPropertyStore();
    Object_143F5CF80_12 tLocal20;
    sub_0000000143F5FC80(pLocal19, &tLocal20, (void*)0x92AD9BE696113006ULL);
    void* pLocal21 = pArg1->p188;
    float fLocal22;
    sub_000000014161A390((Object_14161A390*)pLocal21, fLocal22);
    void* pLocal23 = pArg1->p188;
    sub_00000001416007D0((Object_1408AF210*)pLocal23, tLocal20.n00, 1, 1);
    pArg1->n190 = tLocal20.n04;
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
