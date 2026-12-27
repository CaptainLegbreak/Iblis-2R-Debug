// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    INVALID_BYTE_LINK = 255,
};
struct D2LevelsTxt;
struct Object_1404A0540_1;
struct UNIT;
struct Object_1404A0540_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                 // 0x0D
};
struct UNIT
{
    char _unk0x00[0x1BA];
    unsigned char portalDestLevelId;        // 0x1BA
};

bool sub_000000014036B040();   // 0x000000014036B040
void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_000000014050C9A0(int, int);   // 0x000000014050C9A0
int sub_000000014050CA20();   // 0x000000014050CA20
int sub_000000014050E060(int);   // 0x000000014050E060
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001404A0540
bool sub_00000001404A0540(UNIT* player, UNIT* townPortal)
{
#line 1956 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    if (!townPortal || UnitGetType(townPortal) != 2 || UnitGetClassEx(townPortal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x7A8) != 59)
        return false;
    int nLocal1 = sub_000000014050E060(UnitGetIdEx(townPortal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x7AD));
    bool bLocal2 = UnitGetIdEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x7AE) == nLocal1;
    if (!bLocal2 && sub_000000014050CA20())
        return false;
    if (!bLocal2 && !sub_000000014050C9A0(UnitGetIdEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x7B7), nLocal1))
        return false;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)player);
#line 1982 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT(townPortal->portalDestLevelId != INVALID_BYTE_LINK);
    D2LevelsTxt* pLocal4 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal3, townPortal->portalDestLevelId);
    if (!pLocal4 || sub_000000014036B040() && pLocal4->nAct == 4)
        return false;
    if (!bLocal2)
    {
        Object_1404A0540_1* pLocal5 = (Object_1404A0540_1*)sub_00000001409AF830(nLocal3, townPortal->portalDestLevelId);
        if (!pLocal5)
            return false;
        int nLocal6 = !sub_000000014036B040() ? pLocal5->n04 : pLocal5->n00;
        if (nLocal6 != 0)
        {
            if (nLocal6 >= 42)
                return false;
            if (!sub_00000001409A5180(sub_00000001404BA630(), nLocal6, 0))
                return false;
        }
    }
    return true;
}
