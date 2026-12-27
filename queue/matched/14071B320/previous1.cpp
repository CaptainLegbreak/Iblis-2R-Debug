// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct Object_140A65620;
struct ROOM;
struct UNIT;
struct Object_14071B320;
struct Object_14071B320
{
    char _unk0x00[0x140];
    unsigned short a140[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_0000000140A65620(Object_140A65620*, void*, void*, unsigned int, int);   // 0x0000000140A65620
// iblis: differs the caller passes 4 bytes

// one object in the frame
struct Group_14071B320_8
{
    unsigned int nLocal8;
    int nLocal9;
};

// 0x000000014071B320
int sub_000000014071B320(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14071B320* pLocal2 = (Object_14071B320*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    sub_00000001403A02E0(pArg1);
    UNITS_SetUnitFlag04((UNIT*)pArg1, 1);
    sub_00000001409F47E0((UNIT*)pArg1, 1);
    sub_00000001409F4720((UNIT*)pArg1, 1);
    int nLocal3 = (short)pLocal2->a140[0];
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        unsigned char nLocal4 = sub_00000001409A5C40(nLocal1, RoomGetLevelID(UnitGetRoom((UNIT*)pArg1)));
        if (nLocal4 == 1 && (short)pLocal2->a140[1] > 0 && (short)pLocal2->a140[1] < DataTablesGetNumMissileStats(nLocal1))
        {
            nLocal3 = (short)pLocal2->a140[1];
        }
        int nLocal5 = GetUnitCastId((UNIT*)pArg1);
        int nLocal6 = UnitGetGameY((UNIT*)pArg1);
        int nLocal7 = UnitGetGameX((UNIT*)pArg1);
        sub_000000014061BDA0((UNIT*)pArg1, nLocal3, nLocal7, nLocal6, nArg2, nArg3, nLocal5, 0, 0);
    }
    Group_14071B320_8 tGroup8;
    tGroup8.nLocal8 = UnitGetGameX((UNIT*)pArg1);
    tGroup8.nLocal9 = UnitGetGameY((UNIT*)pArg1);
    int nLocal10 = GetCachedSizeX((UNIT*)pArg1);
    void* pLocal11 = UnitGetRoom((UNIT*)pArg1);
    void* pLocal12 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal11, (D2CoordStrc*)(&tGroup8.nLocal8), nLocal10, 0x1C09, 1);
    if (!pLocal12)
    {
        return 0;
    }
    void* pLocal13 = sub_00000001409F41F0((UNIT*)pArg1);
    if (!pLocal13)
    {
        return 0;
    }
    int nLocal14 = sub_0000000140A65620((Object_140A65620*)pLocal13, pArg1, pLocal12, tGroup8.nLocal8, tGroup8.nLocal9);
    if (!nLocal14)
    {
        return 0;
    }
    int nLocal15 = UnitGetGameY((UNIT*)pArg1);
    int nLocal16 = UnitGetGameX((UNIT*)pArg1);
    void* pLocal17 = UnitGetRoom((UNIT*)pArg1);
    sub_0000000140A364D0(pLocal17, nLocal16, nLocal15, 1, 0x1000);
    return 1;
}
