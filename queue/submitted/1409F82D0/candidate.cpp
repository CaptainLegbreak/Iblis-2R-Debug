// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ROOMTILE = 5,
};
struct Object_1409F82D0;
struct UNIT;
struct Object_1409F82D0
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x5A];
    unsigned char anE0[1];                  // 0xE0
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

int UnitIsInTown(void*);   // 0x0000000140391EC0
void sub_0000000140912270(UNIT*);   // 0x0000000140912270
void sub_00000001409D6380(void*);   // 0x00000001409D6380
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_00000001409F7CE0(void*);   // 0x00000001409F7CE0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780

// 0x00000001409F82D0
int UNITS_ChangeAnimMode(UNIT* hUnit, int nArg2)
{
#line 2546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) != UNIT_ROOMTILE);
    if (!hUnit || UnitGetType(hUnit) == 5)
        return 0;
    UNIT* pLocal1 = hUnit;
    bool bLocal2 = pLocal1->dwAnimMode != nArg2 || !UnitGetType(hUnit) && sub_00000001409FF140(hUnit) && nArg2 != 19;
    unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)hUnit);
    if (bLocal2)
    {
        sub_00000001409F46B0(hUnit, 1);
        pLocal1->dwAnimMode = nArg2;
        if (UnitGetType(hUnit) == 2)
        {
            Object_1409F82D0* pLocal4 = (Object_1409F82D0*)sub_0000000140A82780(nLocal3, UNITS_GetUnitClassId(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xA04));
            if (!pLocal4->anE0[(unsigned long long)UNITS_GetUnitMode((UNIT const*)hUnit)])
                UNITS_FreeCollisionPath(hUnit);
            sub_00000001409F4720(hUnit, pLocal4->an85[(unsigned long long)UNITS_GetUnitMode((UNIT const*)hUnit)]);
        }
        else if (!UnitGetType(hUnit) && nArg2 == 5 && UnitIsInTown(hUnit) && sub_00000001409FF3C0(hUnit))
            sub_00000001409D6380(hUnit);
        sub_0000000140912270(hUnit);
        sub_00000001409F7CE0(hUnit);
        return 1;
    }
    else if (UnitGetType(hUnit) != 1 || pLocal1->dwAnimMode != 1)
        sub_00000001409F46B0(hUnit, 1);
    return 0;
}
