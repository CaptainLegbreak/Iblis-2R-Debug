// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct TipWidget_140603F60;

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014054C700();   // 0x000000014054C700
class InventoryItemManager
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static void* GetItemInCursor();   // 0x000000014054CA80
};
void* sub_0000000140698380();   // 0x0000000140698380
bool sub_00000001406983C0(void*);   // 0x00000001406983C0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014088EA30(void*, void*);   // 0x000000014088EA30
void sub_0000000140892FB0(void*, int);   // 0x0000000140892FB0
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x0000000140892790
void sub_0000000140892790(D2UIWidgetStrc* pArg1)
{
    if (sub_0000000140336790() && sub_00000001415E72F0(pArg1) && !sub_000000014054C700())
        sub_0000000140892FB0(pArg1, sub_00000001406983C0(InventoryItemManager::GetItemInCursor()) ? 1 : 0);
    sub_000000014088EA30(pArg1, sub_0000000140698380());
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}
