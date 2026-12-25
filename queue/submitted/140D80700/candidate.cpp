// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2UnitStrc;
struct Object_140D80700;
struct ROOM;
struct UNIT;
struct Object_140D80700
{
    char _unk0x00[0x131];
    unsigned char n131;                     // 0x131
    unsigned char n132;                     // 0x132
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char _unk0x08[0x11C];
    int n124;                               // 0x124
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5CB0(unsigned char, int);   // 0x00000001409A5CB0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A81CA0(D2UnitStrc*);   // 0x0000000140A81CA0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140C9D0F0(void*);   // 0x0000000140C9D0F0
void sub_0000000140D82C70(void*, void*);   // 0x0000000140D82C70
void sub_0000000140D83910(void*, void*);   // 0x0000000140D83910

// 0x0000000140D80700
void sub_0000000140D80700(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    UNIT* pLocal2 = pArg2;
    int nLocal3 = pLocal2->dwUnitType;
    int nLocal4 = pLocal2->dwClassId;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nLocal3 == 1)
    {
        sub_0000000140D82C70(pArg1, pArg2);
        return;
    }
    int nLocal7 = DUNGEON_GetLevelIdFromRoom(pLocal1);
    unsigned char nLocal8 = pArg1->nDataSet;
    if (sub_00000001409A5CB0(nLocal8, nLocal7) || pLocal2->n124 & 0x2000000)
        nLocal5 = 1;
    Object_140D80700* pLocal9;
    switch (nLocal3)
    {
    case 2:
        if (nLocal4 == 59 || nLocal4 == 60)
        {
            nLocal5 = 1;
            nLocal6 = 1;
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
            break;
        }
        pLocal9 = (Object_140D80700*)sub_0000000140A82780(pArg1->nDataSet, nLocal4);
        if (!pLocal9->n131 || sub_0000000140C9D0F0(pArg2) & 2)
            nLocal5 = 0;
        if (pLocal9->n132 && UnitGetMode((UNIT const*)pArg2))
            nLocal5 = 0;
        EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
        break;
    case 4:
        nLocal5 = 1;
        break;
    case 5:
        nLocal5 = 1;
        break;
    case 0:
        if (StatsGetState(pArg2, 7))
        {
            nLocal5 = 1;
            nLocal6 = 1;
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
        }
        break;
    default:
        nLocal5 = 0;
    }
    if (nLocal6 != 0)
    {
        UNITS_SetFlag(pArg2, 256, 1);
        if (nLocal5 != 0)
            sub_0000000140D83910(pArg1, pLocal2);
        sub_0000000140A81CA0((D2UnitStrc*)pArg2);
        return;
    }
    if (nLocal5 != 0)
        sub_0000000140D83910(pArg1, pLocal2);
    if (nLocal3 != 4)
        sub_0000000140C98F80(pArg1, pArg2);
}
