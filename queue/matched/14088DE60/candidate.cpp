// InventoryItemWidget.cpp: runs 0x1408760E0 on the widget, then its virtual function at +0xE8.

struct sub_000000014088DE60_Widget;

struct sub_000000014088DE60_VTable
{
    void* pfUnknown[0x1D];                                            // +0x00
    void (*pfFunction)(sub_000000014088DE60_Widget* pThis);          // +0xE8
};

struct sub_000000014088DE60_Widget
{
    sub_000000014088DE60_VTable* pVTable;            // +0x00
};

void sub_00000001415E71A0(sub_000000014088DE60_Widget* pWidget);   // 0x00000001415E71A0

// 0x000000014088DE60
void sub_000000014088DE60(sub_000000014088DE60_Widget* pWidget)
{
    sub_00000001415E71A0(pWidget);
    pWidget->pVTable->pfFunction(pWidget);
}
