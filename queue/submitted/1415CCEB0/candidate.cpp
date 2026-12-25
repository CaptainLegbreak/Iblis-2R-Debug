// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_1415CCEB0;
struct Object_1415CCEB0_1;
struct Object_1415CCEB0_2;
struct Object_1415CDAF0;
struct Object_1415CCEB0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13(int);
};
struct Object_1415CCEB0_1
{
    char _unk0x00[0x90];
};
struct Object_1415CCEB0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1415CDAF0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    Object_14038FF10* p198;                 // 0x198
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014048D000(void*);   // 0x000000014048D000
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void sub_00000001415CD9E0(D2UIManagerStrc*, D2UIWidgetStrc*);   // 0x00000001415CD9E0
void sub_00000001415CDAF0(Object_1415CDAF0*, int);   // 0x00000001415CDAF0
int sub_00000001415CE230(void*, void*);   // 0x00000001415CE230
void sub_00000001415CE3E0(void*, void*);   // 0x00000001415CE3E0

// 0x00000001415CCEB0
void sub_00000001415CCEB0(Object_1415CDAF0* pArg1, Object_1415CCEB0* pArg2)
{
    Object_1415CCEB0* pLocal1 = pArg2;
    Object_1415CCEB0_1 tLocal2;
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusManager.cpp"
    D2_ASSERT_TEXT(sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)), "message.channel == \"InputMessage\"_hash");
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x2D5172CAC7C938CULL:
    case 0x603DF8041FE5534DULL:
    case 0xB9DE53B4AD0A6606ULL:
    case 0xBDF8DAFF2E44666FULL:
        sub_00000001415CD220(pArg1, 1);
    }
    int nLocal3 = sub_00000001415CE230(pArg1, pArg2);
    if (nLocal3 != 6)
    {
        if (sub_000000014048D000(&pArg1->n180))
        {
            Object_1415CCEB0_2* pLocal4 = (Object_1415CCEB0_2*)sub_000000014048D000(&pArg1->n180);
            pLocal4->Slot13(nLocal3);
        }
        else if (pArg1->p198 && sub_000000014038FF10(pArg1->p198))
        {
            if (sub_00000001415B5DE0(pArg1->p198) && (nLocal3 == 2 || nLocal3 == 3))
                sub_00000001415CDAF0(pArg1, nLocal3);
            else
                sub_00000001415CD9E0((D2UIManagerStrc*)pArg1, (D2UIWidgetStrc*)pArg1->p198);
        }
    }
    if (sub_000000014158EA50())
    {
        void* pLocal5 = &pArg1->n168;
        sub_00000001415CE3E0(pLocal5, nullptr);
    }
}
