// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

extern UNIT* g_0000000149DC7290;   // 0x0000000149DC7290
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280
void sub_0000000140537250(int, float);   // 0x0000000140537250
void sub_00000001405372C0();   // 0x00000001405372C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140536270
void sub_0000000140536270(UNIT* item)
{
    UNIT* pLocal1 = g_0000000149DC7290;
    g_0000000149DC7290 = item;
    if (sub_0000000140336790())
    {
        sub_0000000140537250(7, 0.0f);
        if (pLocal1 != g_0000000149DC7290)
        {
            void* pLocal2 = sub_000000014051D4C0();
            int nLocal3 = sub_0000000140367E00();
            sub_000000014051F280(pLocal2, nLocal3, 7, -1);
        }
    }
    else if (!item)
        sub_0000000140537250(0, 0.0f);
    else
    {
#line 367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
        D2_ASSERT(UnitGetType(item) == UNIT_ITEM);
        sub_0000000140537250(3, 0.0f);
    }
    sub_00000001405372C0();
}
