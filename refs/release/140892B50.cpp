// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402ABA10 (another build of the same source): right about what the function does, not about Debug's exact form.
// ImbueSocketWidget.cpp: picking up an imbue item asserts (with a message) that the element's socket holds one
// (the widget's GetItem, its virtual at +0xC8), then hands the cursor item (0x14015F100) to 0x1401E58F0.

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};
bool D2_ReportAssertMessage(D2DetailedAssertSite* pSite, const char* szFormat, ...);

class sub_0000000140892B50_Widget
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual void Slot90();
    virtual void Slot98();
    virtual void SlotA0();
    virtual void SlotA8();
    virtual void SlotB0();
    virtual void SlotB8();
    virtual void SlotC0();
    virtual void* GetItem(int nElementIndex);         // vtable +0xC8 (slot 25)
};

void* sub_000000014015F100();
void sub_00000001401E58F0(void* pItem);

// 0x0000000140892B50
void sub_0000000140892B50(sub_0000000140892B50_Widget* pWidget, int nElementIndex)
{
    if (!pWidget->GetItem(nElementIndex))
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "\"Can only pick up an imbue item if it has already been inserted into the socket.\"", "Assertion Failed", "BC_ASSERT: GetItem(elementIndex)" };
            return D2_ReportAssertMessage(&site, "Can only pick up an imbue item if it has already been inserted into the socket.");
        }())
            __debugbreak();
    }

    sub_00000001401E58F0(sub_000000014015F100());
}
