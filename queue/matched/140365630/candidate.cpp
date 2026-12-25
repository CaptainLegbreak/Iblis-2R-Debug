// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140366280(D2AssertSite*, const char*, ...);   // 0x0000000140366280
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140366280(&site, message); }() && (__debugbreak(), 0))))

struct Object_140365630;
struct Object_140365630_1;
struct Object_1415B7850;
struct sub_00000001415F2B80_Object;
struct Object_140365630_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_140365630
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    Object_1415B7850* p168;                 // 0x168
    Object_140365630* p170;                 // 0x170
    Object_140365630_1* p178;               // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140366750(void*, void*);   // 0x0000000140366750
void* sub_0000000140366790(void*, void*);   // 0x0000000140366790
void* sub_0000000140367480(void*);   // 0x0000000140367480
int sub_0000000140F44B20();   // 0x0000000140F44B20
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
bool sub_00000001415B6E30(void*);   // 0x00000001415B6E30
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415B8980(void*, void*);   // 0x00000001415B8980

// 0x0000000140365630
void sub_0000000140365630(sub_00000001415F2B80_Object* pArg1)
{
    Object_1415B7850* pLocal1 = (Object_1415B7850*)sub_0000000140366710(pArg1, (void*)"LoadingScreenImage");
    if (pLocal1)
    {
        pArg1->p168 = pLocal1;
        if (!sub_0000000140F44B20())
        {
            Object_1415B7850* pLocal2 = pArg1->p168;
            sub_00000001415B8980(pLocal2, &pArg1->n180);
        }
        else
        {
            Object_1415B7850* pLocal3 = pArg1->p168;
            sub_00000001415B8980(pLocal3, &pArg1->n1A8);
        }
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LoadScreenPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_00000001415B6E30(sub_0000000140367480(pArg1->p168)), "m_loadingScreenImage->GetSprite()->IsValid()", "Loading screen image could not be loaded; open char progress bar sizing will be off");
        Object_1415B7850* pLocal4 = pArg1->p168;
        sub_00000001415B7850(pLocal4, 0);
    }
    Object_140365630* pLocal5 = (Object_140365630*)sub_0000000140366750(pArg1, (void*)"LoadingBar");
    if (pLocal5)
    {
        pArg1->p170 = pLocal5;
        pArg1->p170->Slot9(0);
        pArg1->p170->Slot10(0);
    }
    Object_140365630_1* pLocal6 = (Object_140365630_1*)sub_0000000140366790(pArg1, (void*)"LoadingBarBorder");
    if (pLocal6)
    {
        pArg1->p178 = pLocal6;
        pArg1->p178->Slot9(0);
        pArg1->p178->Slot10(0);
    }
    sub_00000001415B01F0(pArg1);
}
