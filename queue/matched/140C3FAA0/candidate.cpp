// A charging owner's missile: moves the owner to where it hit, then explodes like the javelin.
struct D2SkillsTxt;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2LevelsTxt
{
    char _unk0x00[0xE];
    unsigned char nTeleport;                // 0x0E
};

UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C50F90(int);   // 0x0000000140C50F90
int sub_0000000140C50FC0(int, int);   // 0x0000000140C50FC0
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE570(UNIT*, int, int, int);   // 0x00000001409FE570
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
int MISSMODE_SrvHit44_ExplodingJavelin(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C39E40

// 0x0000000140C3FAA0
int MISSMODE_SrvHit_TeleportOwnerAndExplode(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (UnitIsDead(hOwner))
        return 1;
    D2CoordStrc tCoord;
    UNITS_GetCoords((UNIT*)hMissile, (Object_1409F7650_1*)&tCoord);
    if (!sub_0000000140C50F90(sub_0000000140C50FC0(sub_0000000140AF43E0(hMissile), 0x40000)))
    {
        D2LevelsTxt* ptLevel = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID(UnitGetRoom(hMissile)));
        if (ptLevel && ptLevel->nTeleport > 0)
        {
            if (ptLevel->nTeleport == 2 && sub_00000001409FE570(hOwner, tCoord.nX, tCoord.nY, 0x804))
                return 1;
            bool bSkill = false;
            int nSkillId = sub_0000000140AF0260(hMissile);
            if (nSkillId >= 0 && nSkillId < DataTablesGetNumSkills(ptGame->gameVersion))
            {
                const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
                if (ptSkill)
                    bSkill = true;
            }
            int nUnused = 0;
            PlayerTrackMovement_ValidateMove(ptGame, hOwner, nullptr, tCoord.nX, tCoord.nY, 0, bSkill);
        }
    }
    return MISSMODE_SrvHit44_ExplodingJavelin(ptGame, hMissile, hTarget);
}
