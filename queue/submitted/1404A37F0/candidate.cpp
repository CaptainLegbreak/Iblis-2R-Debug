// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670

// one object in the frame
struct Group_1404A37F0_1
{
    int nLocal1;
    int nLocal2;
};

// 0x00000001404A37F0
void PLAYER_PlaceOnFreeCoords(void* pArg1)
{
    switch (UnitGetMode((UNIT const*)pArg1))
    {
    case 1:
    case 5:
        break;
    default:
        return;
    }
    Group_1404A37F0_1 tGroup1;
    tGroup1.nLocal1 = UnitGetGameX((UNIT*)pArg1);
    tGroup1.nLocal2 = UnitGetGameY((UNIT*)pArg1);
    void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
    int nLocal4 = 0xC01;
    if (!pLocal3)
    {
        return;
    }
    if (sub_0000000140A35740(pLocal3, tGroup1.nLocal1, tGroup1.nLocal2, sub_00000001409E9F90((UNIT*)pArg1), nLocal4))
    {
        COLLISION_FindFreeSpotWithStep((ROOM*)pLocal3, (D2CoordStrc*)(&tGroup1.nLocal1), GetCachedSizeX((UNIT*)pArg1), nLocal4, 1);
        sub_000000014039E770(pArg1, tGroup1.nLocal1, tGroup1.nLocal2, 0);
    }
}
