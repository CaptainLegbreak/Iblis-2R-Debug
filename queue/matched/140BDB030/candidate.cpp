// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140BD3980_3;
struct Object_140BD47A0;
struct Object_140BD4A90;
struct Object_140BD4A90_1;
struct Object_140BDA730;
struct Object_140BDA730_1;
struct Object_140BDAE60;
struct Object_140C83770;
struct UNIT;
struct Object_140BDB030;
struct Object_140BDB030_1;
struct Object_140BDB030
{
    void* p00;                          // 0x00
};
struct Object_140BDB030_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0xC4];
    unsigned int nRightSkillId;         // 0xC4
    unsigned int nLeftSkillId;          // 0xC8
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};

bool sub_0000000140336860();   // 0x0000000140336860
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
void sub_0000000140BD3960(void*, void*, void*, void*, int, int);   // 0x0000000140BD3960
// iblis: differs the caller passes 6 arguments
int PLRSAVE_CreateNewPlayer(D2GameStrc*, void*, Object_140BD3980_3*, void*, int, int);   // 0x0000000140BD3980
// iblis: differs the types here are placeholders, and the code is the same
int PLRSAVE_ReadLegacyHeader(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140BD3C20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BD45B0(UNIT*, void*, int, int*, unsigned char);   // 0x0000000140BD45B0
int D2GAME_SAVE_ReadWaypointData(void*, void*, int, Object_140BD47A0*);   // 0x0000000140BD47A0
int sub_0000000140BD4920(UNIT*, void*, int, int*);   // 0x0000000140BD4920
int sub_0000000140BD4A60(void*, void*, void*, int, int, int*);   // 0x0000000140BD4A60
// iblis: differs the caller passes 4 bytes
int PLRSAVE_ReadLegacyStats(D2GameStrc*, void*, Object_140BD4A90_1*, int, int, Object_140BD4A90*);   // 0x0000000140BD4A90
// iblis: differs the caller passes 4 bytes
int PLRSAVE_ReadLegacySkills(void*, void*, void*, void*, int, int, void*);   // 0x0000000140BD4CF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BD9DD0(void*, void*, void*, unsigned int, int, int, void*);   // 0x0000000140BD9DD0
int sub_0000000140BDA230(void*, void*, unsigned short*, unsigned int, int, int*);   // 0x0000000140BDA230
int PLRSAVE_ReadLegacyMerc(D2GameStrc*, void*, Object_140BDA730_1*, unsigned int, int, Object_140BDA730*);   // 0x0000000140BDA730
// iblis: differs the types here are placeholders, and the code is the same
int PLRSAVE_ReadHotkeySection(void*, void*, void*, unsigned int, int, Object_140BDAE60*);   // 0x0000000140BDAE60
// iblis: differs the caller passes 4 bytes
void sub_0000000140BEF0B0(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140C7CDC0(D2ClientStrc*);   // 0x0000000140C7CDC0
bool sub_0000000140C83770(Object_140C83770*);   // 0x0000000140C83770
int sub_0000000140DC6EB0(void*, void*);   // 0x0000000140DC6EB0
int sub_0000000140DC7590(void*, void*, void*);   // 0x0000000140DC7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BDB030
int D2GAME_SAVE_ProcessSaveFile(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, Object_140BDB030* pArg5, void* pArg6, int nArg7, int nArg8)
{
    void* pLocal1 = 0;
    void* pLocal2 = pArg3;
    pArg5->p00 = 0;
    if ((unsigned long long)(long long)nArg4 < 130)
    {
        return 9;
    }
    unsigned char nLocal3 = 0;
    unsigned int nLocal9;
    int nLocal6;
    Object_140BDB030_1 tLocal4;
    void* pLocal7;
    int nLocal8;
    unsigned int nLocal10;
    int nLocal5;
    tLocal4.n00 = PLRSAVE_ReadLegacyHeader(pArg1, pArg2, pLocal2, &pLocal1, &nLocal5, &nLocal6, &pLocal7, &nLocal8, &nLocal9, &nLocal10, &tLocal4.n04, &nLocal3);
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    if (nLocal5)
    {
        tLocal4.n00 = PLRSAVE_CreateNewPlayer((D2GameStrc*)pArg1, pArg2, (Object_140BD3980_3*)pArg5, pArg6, nArg7, nArg8);
        pLocal1 = pArg5->p00;
        return tLocal4.n00;
    }
    pArg5->p00 = pLocal1;
    sub_0000000140BD3960(pArg1, pArg2, pLocal1, pArg6, nArg7, nArg8);
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = sub_0000000140BD45B0((UNIT*)pLocal1, pLocal2, nLocal6, &tLocal4.n04, nLocal3);
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = D2GAME_SAVE_ReadWaypointData(pLocal1, pLocal2, nLocal6, (Object_140BD47A0*)(&tLocal4.n04));
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = sub_0000000140BD4920((UNIT*)pLocal1, pLocal2, nLocal6, &tLocal4.n04);
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = PLRSAVE_ReadLegacyStats((D2GameStrc*)pArg1, pLocal1, (Object_140BD4A90_1*)pLocal2, 16, nLocal6, (Object_140BD4A90*)(&tLocal4.n04));
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    int nLocal11 = StatsGetCurrentStat((UNIT*)pLocal1, 6, 0);
    int nLocal12 = StatsGetCurrentStat((UNIT*)pLocal1, 8, 0);
    int nLocal13 = StatsGetCurrentStat((UNIT*)pLocal1, 14, 0);
    if (nLocal13 < 0 || nLocal13 > sub_0000000140A000F0((UNIT*)pLocal1))
    {
        sub_0000000140BC3370((UNIT*)pLocal1, 14, 0);
    }
    int nLocal14 = StatsGetCurrentStat((UNIT*)pLocal1, 15, 0);
    if (nLocal14 < 0 || nLocal14 > sub_00000001409FF0E0(pLocal1))
    {
        sub_0000000140BC3370((UNIT*)pLocal1, 15, 0);
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = PLRSAVE_ReadLegacySkills(pArg1, pArg2, pLocal1, pLocal2, nLocal8, nLocal6, &tLocal4.n04);
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    tLocal4.n00 = sub_0000000140DC6EB0(pArg1, pLocal1);
    if (nLocal9)
    {
        sub_0000000140BEF0B0((UNIT*)pLocal1, 1, nLocal9, -1);
    }
    if (nLocal10)
    {
        sub_0000000140BEF0B0((UNIT*)pLocal1, 0, nLocal10, -1);
    }
    D2PlayerDataStrc* pLocal15 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pLocal1);
    pLocal15->nLeftSkillId = nLocal9;
    pLocal15->nRightSkillId = nLocal10;
    if (sub_0000000140336860() && pArg1->gameVersion != (E8)1)
    {
        tLocal4.n00 = sub_0000000140DC7590(pArg1, pArg2, pLocal1);
        if (tLocal4.n00)
        {
            goto L_BDB7D6;
        }
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    do
    {
    } while (false);
    tLocal4.n00 = sub_0000000140BD9DD0(pArg1, pLocal1, pLocal2, nLocal6, nArg4, 0, &tLocal4.n04);
    if (tLocal4.n00)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    do
    {
    } while (false);
    tLocal4.n00 = sub_0000000140BDA230(pArg1, pLocal1, (unsigned short*)pLocal2, nLocal6, nArg4, &tLocal4.n04);
    if (tLocal4.n00)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = PLRSAVE_ReadLegacyMerc((D2GameStrc*)pArg1, pLocal1, (Object_140BDA730_1*)pLocal2, nLocal6, nArg4, (Object_140BDA730*)(&tLocal4.n04));
    if (tLocal4.n00)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = sub_0000000140BD4A60(pArg1, pLocal1, pLocal2, nLocal6, nArg4, &tLocal4.n04);
    if (tLocal4.n00 && tLocal4.n00 != 22)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    PLRSAVE_ReadHotkeySection(pArg1, pLocal1, pLocal2, nLocal6, nArg4, (Object_140BDAE60*)(&tLocal4.n04));
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
L_BDB7D6:;
    STATLIST_SetUnitStat(pLocal1, 6, nLocal11, 0);
    STATLIST_SetUnitStat(pLocal1, 8, nLocal12, 0);
    STATLIST_SetUnitStat(pLocal1, 68, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 67, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 69, 100, 0);
    int nLocal16 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 12, 0);
    int nLocal17 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17CC);
    unsigned char nLocal18 = (unsigned char)pArg1->gameVersion;
    int nLocal19 = DATATBLS_GetLevelThreshold(nLocal18, nLocal17, nLocal16);
    STATLIST_SetUnitStat(pLocal1, 30, nLocal19, 0);
    if (sub_0000000140C83770((Object_140C83770*)pArg2))
    {
        sub_0000000140C7CDC0((D2ClientStrc*)pArg2);
    }
    return 0;
}
