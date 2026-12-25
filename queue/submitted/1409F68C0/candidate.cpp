// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct UNIT;

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x00000001409F68C0
int sub_00000001409F68C0(UNIT* hUnit)
{
    if (!hUnit)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    switch (UnitGetType(hUnit))
    {
    case 0:
        switch (UNITS_GetAnimOrSeqMode(hUnit))
        {
        case 2:
        case 3:
        case 6:
            return 1;
        }
        return 0;
    case 1:
        switch ((int)UnitGetMode((UNIT const*)hUnit))
        {
        case 2:
        case 15:
            return 1;
        case 8:
        case 9:
            if (sub_00000001403A8E10(nLocal1, sub_00000001403A8EA0(hUnit)) == 110)
            {
                return 1;
                break;
            }
            return 0;
        }
        return 0;
    case 3:
#line 5879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(UnitGetType(hUnit) != UNIT_MISSILE);
        return 1;
    }
    return 0;
}
