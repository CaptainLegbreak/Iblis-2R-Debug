// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

extern bool g_0000000149D3B2D4;   // 0x0000000149D3B2D4
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int CUNIT_GetPlayerPartyId(UNIT*);   // 0x00000001403A00A0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int ROSTERPETS_GetPetRelation(int);   // 0x0000000140510D90
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140416420
bool AUTOMAP_GetAutomapUnitColor(UNIT* pArg1, int* outMarker, int* outName)
{
#line 1997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT(outMarker && outName);
    int nLocal1;
    unsigned int nLocal2;
    int nLocal3;
    unsigned int nLocal4;
    short nLocal5;
    unsigned char nLocal6;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (UnitGetMode((UNIT const*)pArg1) == 17)
        {
            if (StatsGetState(pArg1, 7))
            {
                *outMarker = 2;
                *outName = 2;
                return true;
            }
            return false;
        }
        else if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            *outMarker = 0;
            *outName = -1;
            return true;
        }
        else
        {
            unsigned short nLocal7 = CUNIT_GetPlayerPartyId(UnitGetControl(UnitGetControlIndex()));
            if (nLocal7 != 0xFFFF && nLocal7 == (unsigned short)CUNIT_GetPlayerPartyId(pArg1))
            {
                *outMarker = 1;
                *outName = 0;
                return true;
            }
            else
            {
                *outMarker = 5;
                *outName = 1;
                return true;
            }
        }
        break;
    case 1:
        nLocal5 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x7FC);
        nLocal4 = UnitGetMode((UNIT const*)pArg1);
        nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
        if (nLocal4 == 12 || sub_00000001409F4340(pArg1) || sub_00000001403A8D60(nLocal6, nLocal5, 1))
            return false;
        if (MonsterClassTestFlag(nLocal6, nLocal5, 9))
        {
            *outMarker = 6;
            *outName = 4;
            return true;
        }
        nLocal3 = 1;
        nLocal1 = nLocal5;
        nLocal2 = nLocal4;
        D2COMMON_11013_ConvertMode(pArg1, &nLocal3, &nLocal1, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x811);
        if (nLocal3 == 0 && sub_00000001409D3170(pArg1, 38))
        {
            UNIT* pLocal8 = (UNIT*)sub_000000014039A770(pArg1);
            if (pLocal8)
            {
                if (pLocal8 == UnitGetControl(UnitGetControlIndex()))
                {
                    *outMarker = 3;
                    *outName = -1;
                    return true;
                }
                unsigned short nLocal9 = CUNIT_GetPlayerPartyId(UnitGetControl(UnitGetControlIndex()));
                if (nLocal9 != 0xFFFF && nLocal9 == (unsigned short)CUNIT_GetPlayerPartyId(pLocal8))
                {
                    *outMarker = 4;
                    *outName = -1;
                    return true;
                }
                else
                {
                    *outMarker = 5;
                    *outName = 3;
                    return true;
                }
            }
        }
        switch (ROSTERPETS_GetPetRelation(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x831)))
        {
        case 1:
            *outMarker = 3;
            *outName = -1;
            return true;
        case 2:
            *outMarker = 4;
            *outName = -1;
            return true;
        case 0:
            if (g_0000000149D3B2D4 && !sub_00000001403A8D60(nLocal6, nLocal5, 1))
            {
                if (nLocal5 == 534)
                {
                    *outMarker = 6;
                    *outName = -1;
                    return true;
                    break;
                }
                *outMarker = 5;
                *outName = -1;
                return true;
            }
        }
        break;
    case 2:
        switch (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x856))
        {
        case 60:
            switch (DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg1)))
            {
            case 111:
            case 112:
            case 117:
            case 125:
            case 126:
            case 127:
                return false;
            }
            *outMarker = 7;
            *outName = -1;
            return true;
        case 59:
            *outMarker = 7;
            *outName = -1;
            return true;
        case 267:
            *outMarker = -1;
            *outName = 5;
            return true;
        }
    }
    return false;
}
