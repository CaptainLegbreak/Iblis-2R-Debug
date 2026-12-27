// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_OBJECT = 2,
};
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
int sub_00000001409FFA20(void*, int, int, int, int);   // 0x00000001409FFA20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409FF940
int sub_00000001409FF940(UNIT* pArg1, UNIT* hObject)
{
#line 6595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hObject) == UNIT_OBJECT);
    if (UnitGetType(hObject) != 2)
        return 0;
    if ((unsigned int)sub_00000001409A2640(pArg1, hObject) <= 0)
        return 1;
    int nLocal1 = sub_00000001409F7240(hObject);
    int nLocal2 = GetCachedSizeX(hObject);
    int nLocal3 = UnitGetGameY(hObject);
    int nLocal4 = UnitGetGameX(hObject);
    return sub_00000001409FFA20(pArg1, nLocal4, nLocal3, nLocal2, nLocal1);
}
