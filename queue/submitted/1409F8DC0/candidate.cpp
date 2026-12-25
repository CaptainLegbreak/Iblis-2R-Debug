// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1409F8DC0;
struct UNIT;
struct Object_1409F8DC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern Object_1409F8DC0 g_000000014999BBB0[];   // 0x000000014999BBB0
extern unsigned int g_000000014999BBFC;   // 0x000000014999BBFC
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001409F8DC0
int sub_00000001409F8DC0(UNIT* hUnit, unsigned char nArg2, int nArg3)
{
#line 2705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = -1;
    int nLocal2 = UnitGetType(hUnit);
    int nLocal3;
    unsigned int nLocal4;
    switch (nLocal2)
    {
    case 0:
        switch (Byte(nArg2))
        {
        case Byte(1):
            nLocal1 = 6;
            break;
        case Byte(2):
            nLocal1 = 7;
            break;
        case Byte(4):
            if (nArg3 != 0)
                nLocal1 = 10;
            else
                nLocal1 = 8;
            break;
        case Byte(3):
            nLocal1 = 9;
            break;
        default:
            nLocal3 = UNITS_GetUnitClassId(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xAAC);
            nLocal4 = 0;
            for (; nLocal4 < g_000000014999BBFC; ++nLocal4)
            {
                if (nLocal3 == g_000000014999BBB0[(unsigned long long)nLocal4].n00)
                {
                    nLocal1 = g_000000014999BBB0[(unsigned long long)nLocal4].n04;
                    break;
                }
            }
        }
        break;
    case 1:
        nLocal1 = 5;
    }
    return nLocal1;
}
