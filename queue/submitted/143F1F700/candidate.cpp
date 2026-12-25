// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
#include "D2Assert.h"

struct Object_143F1FC50;
struct Widget;

void* sub_000000014041BE00(void*);   // 0x000000014041BE00
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* GetRect(void*, void*);   // 0x00000001415B0990
void* sub_0000000143F1FC50(Object_143F1FC50*, unsigned char);   // 0x0000000143F1FC50

// 0x0000000143F1F700
void* sub_0000000143F1F700(Object_143F1FC50* pArg1, void* pArg2, unsigned char nArg3)
{
    Widget* widgetContainer = (Widget*)sub_0000000143F1FC50(pArg1, nArg3);
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT(widgetContainer);
    Widget* pLocal1 = FindTile_140496060(widgetContainer, (char const*)"Image");
    if (pLocal1)
    {
        GetRect(pLocal1, pArg2);
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_000000014041BE00(pArg2);
    return pArg2;
}
