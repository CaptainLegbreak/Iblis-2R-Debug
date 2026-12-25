// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140C46740)(void*, void*);
struct D2GameStrc;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x7];
    short n2C;                              // 0x2C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Fn_140C46740 g_00000001499C80C0[];   // 0x00000001499C80C0
extern int g_00000001499C8640;   // 0x00000001499C8640
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
bool sub_0000000140C46430(void*, void*);   // 0x0000000140C46430
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void sub_0000000140DDCE20(void*, void*);   // 0x0000000140DDCE20
void sub_0000000140DDCEE0(void*, void*);   // 0x0000000140DDCEE0

// 0x0000000140C46740
void sub_0000000140C46740(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x2039);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    if (pLocal3->n2C > 0 && pLocal3->n2C < g_00000001499C8640)
    {
        ROOM* pLocal4 = UnitGetRoom(pArg2);
        if (!pLocal4)
        {
            int nLocal5 = UnitGetGameY(pArg2);
            int nLocal6 = UnitGetGameX(pArg2);
            pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal4, nLocal6, nLocal5);
        }
        int nLocal7 = 0;
        UNIT* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
        if (pLocal3->an24[1] & gdwBitMasks[3] && pLocal8)
        {
            ROOM* pLocal9 = UnitGetRoom(pLocal8);
            if (pLocal9 && DungeonTestRoomTown((Room*)pLocal9))
                nLocal7 = 1;
        }
        if (sub_0000000140AF4A70(pArg2) && sub_0000000140C46430(pArg1, pArg2))
            nLocal7 = 1;
        if (nLocal7 == 0 && !(pLocal3->an24[1] & gdwBitMasks[2]) && DungeonTestRoomTown((Room*)pLocal4))
            nLocal7 = 1;
        if (nLocal7 == 0 && g_00000001499C80C0[pLocal3->n2C](pArg1, pArg2) == 2)
            nLocal7 = 1;
        if (nLocal7 != 0)
        {
            sub_0000000140DDCE20(pArg1, pArg2);
            sub_0000000140C98F80(pArg1, pArg2);
            pArg2 = nullptr;
        }
    }
    unsigned char nLocal10 = 0;
    nLocal10 = pArg2 ? true : false;
    if (nLocal10)
        sub_0000000140DDCEE0(pArg1, pArg2);
}
