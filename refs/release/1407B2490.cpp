// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402549C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessGameSystemsBVT.cpp: asserts the scroll speech panel is shown (kept at 0x142A98D08) and hands its
// "ScrollSpeechWidget" child (cast to its widget type, static type getter 0x1402D4310) to 0x1402D4F20, then
// runs 0x14010DE80 with the value at 0x142A98C8C.
// Widget cast as in the verified hireables panel (0x1401E78B0).
#include "D2Assert.h"

struct D2WidgetNodeStrc
{
    unsigned char pad0000[0x10];
    D2WidgetNodeStrc* pParent;
};

struct D2WidgetStrc
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30();
    virtual void vf38();
    virtual void vf40();
    virtual void SetVisible(bool bVisible);
    virtual void SetEnabled(bool bEnabled);
    virtual D2WidgetNodeStrc* GetNode();

    char _unk0x08[0x49];
    bool bVisible;                                   // +0x51
};

struct ScrollSpeechWidget : D2WidgetStrc
{
};

D2WidgetStrc* sub_0000000140846170(const char* szName);
D2WidgetStrc* sub_0000000140855C90(D2WidgetStrc* pWidget, const char* szName);
D2WidgetNodeStrc* sub_00000001402D4310();
void sub_00000001402D4F20(ScrollSpeechWidget* pWidget);
void sub_000000014010DE80(int nValue);
extern D2WidgetStrc* g_0000000142A98D08;
extern int g_0000000142A98C8C;

template <typename T>
static inline T* WidgetCast(D2WidgetStrc* pWidget, D2WidgetNodeStrc* (*pfGetType)())
{
    if (pWidget)
    {
        D2WidgetNodeStrc* pType = pfGetType();
        for (D2WidgetNodeStrc* pNode = pWidget->GetNode(); pNode; pNode = pNode->pParent)
        {
            if (pNode == pType)
                return static_cast<T*>(pWidget);
        }
    }
    return nullptr;
}

// 0x00000001407B2490
void sub_00000001407B2490(void* pTest)
{
    g_0000000142A98D08 = sub_0000000140846170("ScrollSpeechPanel");
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(currPanel && currPanel->GetVisible());
    sub_00000001402D4F20(WidgetCast<ScrollSpeechWidget>(sub_0000000140855C90(g_0000000142A98D08, "ScrollSpeechWidget"), sub_00000001402D4310));
    sub_000000014010DE80(g_0000000142A98C8C);
}
