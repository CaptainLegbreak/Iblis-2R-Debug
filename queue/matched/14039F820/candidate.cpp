// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room;
struct UNIT;
struct UNIT
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};

int sub_000000014039FB80(UNIT*, UNIT*, int);   // 0x000000014039FB80
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int sub_000000014050C930(int, int);   // 0x000000014050C930
int sub_00000001405114B0(int);   // 0x00000001405114B0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x000000014039F820
int sub_000000014039F820(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xDC8);
    int nLocal3 = UnitGetType(pArg2);
    int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xDCA);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg1)))
    {
        if (!UnitGetType(pArg2) && UnitIsDead(pArg2) && !sub_000000014050C930(nLocal2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xDD6)))
            return 0;
        int nLocal6;
        if (!UnitGetType(pArg1) && UnitGetType(pArg2) == 1 && (nLocal6 = sub_00000001405114B0(UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xDDD))) != -1 && !sub_000000014039FB80(pArg1, pArg2, nArg3))
            return 0;
        return 1;
    }
    int nLocal7;
    if (nLocal1 == 1)
    {
        nLocal7 = sub_00000001405114B0(nLocal2);
        if (nLocal7 != -1)
        {
            nLocal1 = 0;
            nLocal2 = nLocal7;
        }
        if (sub_00000001409F3980(pArg1, 0x400) && pArg2->nE8 == 0)
        {
            nLocal1 = 0;
            nLocal2 = pArg1->nEC;
        }
    }
    if (nLocal3 == 1)
    {
        nLocal7 = sub_00000001405114B0(nLocal4);
        if (nLocal7 != -1)
        {
            nLocal3 = 0;
            nLocal4 = nLocal7;
        }
        if (sub_00000001409F3980(pArg2, 0x400) && pArg2->nE8 == 0)
        {
            nLocal3 = 0;
            nLocal4 = pArg2->nEC;
        }
    }
    if (nLocal1 == nLocal3 && nLocal2 == nLocal4)
        return 0;
    if (nLocal1 == 0 && nLocal3 == 0)
    {
        if (!UnitGetType(pArg2) && UnitIsDead(pArg2) && sub_000000014050C930(nLocal2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xE12)))
            return 1;
        return sub_000000014063BE40(nLocal2, nLocal4, 8);
    }
    if (nLocal3 == 1)
    {
        if (sub_00000001403A8D60(nLocal5, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xE1D), 4))
            return 1;
        if (sub_00000001403A8D60(nLocal5, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xE23), 5))
            return 0;
    }
    if (nLocal1 == 0 && (nLocal3 == 4 || nLocal3 == 2))
        return 1;
    return !sub_0000000140910CB0(pArg1, pArg2) ? 1 : 0;
}
