// Starting point from Iblis-2R, Release 0x140C8FB10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct WidgetClass140C8FB10
{
    char pUnused00[0x10];
    WidgetClass140C8FB10* pParent;
};
struct Widget
{
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10();
    virtual WidgetClass140C8FB10* GetClass();
};
Widget* UI_FindDescendantByName(Widget*, const char*);   // 0x00000001415B17F0
WidgetClass140C8FB10* sub_00000001416AF170();   // 0x00000001416AF170

// Finds the child named "OptionsTable" and returns it only when its class is (or derives from) the OptionsTable class.
// 0x0000000143EDC4C0
Widget* sub_0000000143EDC4C0(Widget* pRoot)
{
    Widget* pWidget = UI_FindDescendantByName(pRoot, "OptionsTable");
    if (pWidget)
    {
        WidgetClass140C8FB10* pWanted = sub_00000001416AF170();
        for (WidgetClass140C8FB10* pClass = pWidget->GetClass(); pClass; pClass = pClass->pParent)
        {
            if (pClass == pWanted)
            {
                return pWidget;
            }
        }
    }
    return 0;
}
