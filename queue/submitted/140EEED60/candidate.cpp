// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EEED60;
struct D2AiTickStrc;
struct D2AiControlStrc;
struct Object_140EEED60_3;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140EEED60_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct D2AiControlStrc
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;       // 0x00
    char _unk0x08[0x20];
    Object_140EEED60* ptStats;          // 0x28
    char _unk0x30[0x8];
    unsigned char nDifficulty;          // 0x38
};
struct Object_140EEED60
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    Object_140EEED60_3 atA2[1];             // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ED5350(void*, void*, void*, void*, int, void*, int, int);   // 0x0000000140ED5350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EEED60
void sub_0000000140EEED60(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EEED60* pLocal1 = pArg3->ptStats;
    D2AiControlStrc* pLocal2 = pArg3->ptAiControl;
    unsigned char nLocal3 = pArg3->nDifficulty;
    UNIT* pLocal4 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    UNIT* pLocal5 = nullptr;
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (!pLocal4)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (sub_00000001409A26A0(pArg2, pLocal4) >= pLocal1->anA8[(unsigned long long)(unsigned int)nLocal3] && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 3, 0, 0, 6))
        return;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        if (!sub_0000000140ED5350(pArg1, pArg2, nullptr, pLocal4, 0, pArg3, 0, 6))
            sub_0000000140CC9980(pArg1, pArg2, pLocal1->an9C[(unsigned long long)(unsigned int)nLocal3]);
        return;
    }
    pLocal5 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal7, &nLocal6);
    if (nLocal7 >= pLocal1->an96[(unsigned long long)(unsigned int)nLocal3])
        pLocal5 = nullptr;
    if (sub_0000000140ED5350(pArg1, pArg2, pLocal5, pLocal4, nLocal6, pArg3, 0, 6))
        return;
    if (pLocal5)
    {
        if (StatsGetState_1409D1C80(pLocal5, 2) || StatsGetCurrentStat(pLocal5, 45, 0) == 100)
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal5, pLocal1->atA2[(unsigned long long)(unsigned int)nLocal3].n00, 0);
            return;
        }
        else if (nLocal6 != 0)
        {
            if (pLocal1->an1C4[0] >= 0 && pLocal1->an90[(unsigned long long)(unsigned int)nLocal3] + pLocal2->n48 < pArg1->nFrame)
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], pLocal1->an1C4[0], pLocal5, 0, 0, 0);
                pLocal2->n48 = pArg1->nFrame;
                return;
            }
        }
        else
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal5, 7);
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an9C[(unsigned long long)(unsigned int)nLocal3]);
}
