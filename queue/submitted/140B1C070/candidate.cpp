// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0
bool ITEMMODSIsPropertyGroup(void*);   // 0x0000000140B1BD20
bool sub_0000000140B1BD60(short*);   // 0x0000000140B1BD60
void sub_0000000140B24000(unsigned char, int, void*, void*, void*, int, int, void*, int, int, void*);   // 0x0000000140B24000
void sub_0000000140B24300(unsigned char, int, void*, void*, void*, int, int, void*, int, int, void*);   // 0x0000000140B24300

// 0x0000000140B1C070
void sub_0000000140B1C070(int nArg1, void* pArg2, UNIT* hItem, void* pArg4, int nArg5, int nArg6, void* ptProperty, int nArg8, int nArg9, void* pArg10)
{
#line 4079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!sub_0000000140B1BD60((short*)ptProperty))
        return;
#line 4086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem != nullptr);
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)hItem);
    if (ITEMMODSIsMagicProperty(ptProperty))
    {
        sub_0000000140B24000(nLocal1, nArg1, pArg2, hItem, pArg4, nArg5, nArg6, ptProperty, nArg8, nArg9, pArg10);
        return;
    }
    if (ITEMMODSIsPropertyGroup(ptProperty))
        sub_0000000140B24300(nLocal1, nArg1, pArg2, hItem, pArg4, nArg5, nArg6, ptProperty, nArg8, nArg9, pArg10);
}
