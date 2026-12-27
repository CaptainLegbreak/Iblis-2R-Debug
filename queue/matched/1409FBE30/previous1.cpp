// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409FBE30;
struct Object_1409FBE30_1;
struct Object_1409FBE30_1
{
    char _unk0x00[0x20];
    bool b20;                               // 0x20
};
struct Object_1409FBE30
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_1409FBE30_1* p38;                // 0x38
};

bool sub_00000001409E8A50(void*);   // 0x00000001409E8A50
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001409FBE30
bool sub_00000001409FBE30(Object_1409FBE30* pArg1)
{
    Object_1409FBE30* ptUnit = pArg1;
#line 848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409FBE30_1* pLocal1;
    switch (ptUnit->n00)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        return pLocal1->b20;
    }
    return sub_00000001409E8A50(ptUnit->p38);
}
