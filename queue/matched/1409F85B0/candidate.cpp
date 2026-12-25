// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
int sub_00000001409F74C0(void*);   // 0x00000001409F74C0
void sub_0000000140A36420(void*, int, int, int, int, int);   // 0x0000000140A36420

// 0x00000001409F85B0
void UNITS_BlockCollisionPath(UNIT* hUnit, ROOM* pArg2, int nArg3, int nArg4)
{
#line 2101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = GetCachedSizeX(hUnit);
    int nLocal2 = sub_00000001409F7240(hUnit);
    if (nLocal1 != 0 && nLocal2 != 0)
        sub_0000000140A36420(pArg2, nArg3, nArg4, nLocal1, nLocal2, sub_00000001409F74C0(hUnit));
}
