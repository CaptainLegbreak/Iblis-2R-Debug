// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

extern UNIT* g_0000000149DC7290;   // 0x0000000149DC7290
extern int g_0000000149DC7298;   // 0x0000000149DC7298
extern int g_0000000149DC729C;   // 0x0000000149DC729C
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280
void sub_00000001405372C0();   // 0x00000001405372C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140536180
void sub_0000000140536180(int nArg1, UNIT* item)
{
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
    D2_ASSERT(!item || UnitGetType(item) == UNIT_ITEM);
    int nLocal1 = g_0000000149DC7298;
    g_0000000149DC7290 = item;
    g_0000000149DC7298 = item ? 5 : 6;
    g_0000000149DC729C = nArg1;
    if (sub_0000000140336790() && nLocal1 != g_0000000149DC7298)
    {
        void* pLocal2 = sub_000000014051D4C0();
        int nLocal3 = sub_0000000140367E00();
        sub_000000014051F280(pLocal2, nLocal3, 7, -1);
    }
    sub_00000001405372C0();
}
