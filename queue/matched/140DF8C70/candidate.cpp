// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DF8C70;
struct Object_140DF8C70_1;
struct ROOM;
struct UNIT;
struct Object_140DF8C70_1
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140DF8C70
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE3D0(void*, void*, int);   // 0x00000001409FE3D0
// iblis: differs this caller does not show the class behind the pointer
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x0000000140DF8C70
void* sub_0000000140DF8C70(UNIT* pArg1, int nArg2, unsigned int nArg3)
{
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg1), (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* pLocal3 = nullptr;
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2 && !pLocal3; ++nLocal4)
    {
        for (UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal4]); pLocal5 && !pLocal3; pLocal5 = sub_00000001409F4150(pLocal5))
        {
            if (UnitGetType(pLocal5) == 1 && UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x814) == nArg2)
                pLocal3 = pLocal5;
        }
    }
    if (!pLocal3)
        return nullptr;
    if (sub_00000001409A2640(pLocal3, pArg1) > nArg3 || sub_00000001409FE3D0(pArg1, pLocal3, 0x804))
        return nullptr;
    if (MONSTERS_IsDead(pLocal3))
        return nullptr;
    if (StatsGetState(pLocal3, 54))
        return nullptr;
    if (!(((Object_140DF8C70*)sub_00000001403A85A0(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x81E)))->an3C[1] & gdwBitMasks[1]))
        return nullptr;
    if (!(((Object_140DF8C70_1*)sub_00000001403A85A0(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x820)))->an3C[1] & gdwBitMasks[0]))
        return nullptr;
    if (!sub_00000001409F46F0(pLocal3))
        return nullptr;
    return pLocal3;
}
