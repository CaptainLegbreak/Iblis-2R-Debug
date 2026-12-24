// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402CF450 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001408CB200  D2Client\src\UI\Widgets\AdvancedStashSlotWidget.cpp
// D2R-only (advanced stash). Sets the slot widget's grid position through its virtual setter (slot 32); asserts the
// position it is given is (0, 0).
#include "D2Assert.h"

struct AdvancedStashSlotPosition
{
    int nX;                                            // +0x00
    int nY;                                            // +0x04
};

class AdvancedStashSlotWidget
{
public:
    virtual void sub_Slot00() = 0;
    virtual void sub_Slot01() = 0;
    virtual void sub_Slot02() = 0;
    virtual void sub_Slot03() = 0;
    virtual void sub_Slot04() = 0;
    virtual void sub_Slot05() = 0;
    virtual void sub_Slot06() = 0;
    virtual void sub_Slot07() = 0;
    virtual void sub_Slot08() = 0;
    virtual void sub_Slot09() = 0;
    virtual void sub_Slot10() = 0;
    virtual void sub_Slot11() = 0;
    virtual void sub_Slot12() = 0;
    virtual void sub_Slot13() = 0;
    virtual void sub_Slot14() = 0;
    virtual void sub_Slot15() = 0;
    virtual void sub_Slot16() = 0;
    virtual void sub_Slot17() = 0;
    virtual void sub_Slot18() = 0;
    virtual void sub_Slot19() = 0;
    virtual void sub_Slot20() = 0;
    virtual void sub_Slot21() = 0;
    virtual void sub_Slot22() = 0;
    virtual void sub_Slot23() = 0;
    virtual void sub_Slot24() = 0;
    virtual void sub_Slot25() = 0;
    virtual void sub_Slot26() = 0;
    virtual void sub_Slot27() = 0;
    virtual void sub_Slot28() = 0;
    virtual void sub_Slot29() = 0;
    virtual void sub_Slot30() = 0;
    virtual void sub_Slot31() = 0;
    virtual void SetPosition(AdvancedStashSlotPosition tPosition) = 0;   // vtable +0x100
};

// 0x00000001408CB200
void sub_00000001408CB200_SetPosition(AdvancedStashSlotWidget* pWidget, const AdvancedStashSlotPosition* pPosition)
{
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
    D2_ASSERT(elementIndex.x == 0 && elementIndex.y == 0);
    pWidget->SetPosition(*pPosition);
}
