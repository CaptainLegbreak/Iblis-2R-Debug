// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnitStrc;
struct ROOM;
struct Object_140D82C70;
struct D2GameStrc;
struct UNIT;
struct Object_140D82C70
{
    char _unk0x00[0x125];
    unsigned char n125;                     // 0x125
};
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
    char _unk0x08[0x4];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0x114];
    int dwFlags;                        // 0x124
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int sub_00000001409A5CB0(unsigned char, int);   // 0x00000001409A5CB0
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
int UnitTestFlag(UNIT*, unsigned int);   // 0x00000001409F3900
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void sub_0000000140A81CA0(D2UnitStrc*);   // 0x0000000140A81CA0
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs this caller does not show the class behind the pointer
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140D76F80(void*, void*, void*);   // 0x0000000140D76F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D83910(void*, void*);   // 0x0000000140D83910
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140D83E80(void*, void*, void*);   // 0x0000000140D83E80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7FC10(void*, void*);   // 0x0000000140E7FC10
// iblis: differs this caller does not show the class behind the pointer
int AIUTIL_TeleportToUnit(void*, void*, void*);   // 0x0000000140E8EEB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D82C70
void sub_0000000140D82C70(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = nullptr;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    UNIT* pLocal3 = pArg2;
    int nLocal4 = pLocal3->dwAnimMode;
    int nLocal5 = UnitIsDead(pArg2);
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = UnitTestFlag(pArg2, 0x80000000);
    if (nLocal8 != 0)
    {
        pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        unsigned char nLocal9 = 0;
        if (sub_0000000140D83E80(pLocal1, pArg2, &nLocal9))
        {
            ROOM* pLocal10 = UnitGetRoom(pLocal1);
            if (nLocal5 == 0 && pLocal2 != pLocal10 && nLocal9 && AIUTIL_TeleportToUnit(pArg1, pLocal1, pArg2))
                return;
            else if (!UnitGetType(pLocal1))
                nLocal7 = sub_0000000140D76F80(pArg1, pLocal1, pArg2);
        }
    }
    int nLocal11 = RoomGetLevelID(pLocal2);
    unsigned char nLocal12 = pArg1->gameVersion;
    if (sub_00000001409A5CB0(nLocal12, nLocal11))
        nLocal6 = 1;
    if (pLocal3->dwFlags & 0x2000000)
        nLocal6 = 1;
    if (nLocal4 == 12 && sub_0000000140491090(sub_000000014090DF90((ROOM*)pLocal2), 3))
        nLocal6 = 0;
    if (nLocal5 != 0 && sub_00000001409D30D0(pArg2))
        nLocal6 = 0;
    if (nLocal5 != 0 && StatsGetAlignment(pArg2) == 2)
        nLocal6 = 0;
    if (UnitGetTargetListNo(pArg2) < 8)
    {
        if (nLocal5 == 0)
        {
            nLocal6 = 1;
            sub_0000000140C9E540(pArg2, 0, 1);
            sub_0000000140E7FC10(pArg1, pArg2);
        }
        else
            nLocal6 = 0;
    }
    if (nLocal5 != 0 && (pLocal3->dwClassId == 363 || pLocal3->dwClassId == 364))
        nLocal6 = 0;
    if (MonsterUniqueTestFlag(pArg2, 24) && nLocal5 != 0)
        nLocal6 = 0;
    if (nLocal8 != 0)
        nLocal6 = 0;
    if (sub_00000001409F5900(pArg2))
        nLocal6 = 0;
    Object_140D82C70* pLocal13 = (Object_140D82C70*)sub_00000001403A83B0(pArg1->gameVersion, pLocal3->dwClassId);
    if (!pLocal13 || !pLocal13->n125)
        nLocal6 = 0;
    else if (pLocal13->n125 == 2)
        nLocal6 = 1;
    if (nLocal7 != 0)
    {
        UNITS_SetFlag(pArg2, 256, 1);
        if (nLocal6 != 0)
            sub_0000000140D83910(pArg1, pLocal3);
        sub_0000000140A81CA0((D2UnitStrc*)pArg2);
        return;
    }
    if (nLocal6 != 0)
        sub_0000000140D83910(pArg1, pLocal3);
    sub_0000000140C98F80(pArg1, (D2UnitStrc*)pArg2);
}
