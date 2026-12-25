// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140F25590;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140F25590
{
    char _unk0x00[0xEA60];
    unsigned char nEA60;                    // 0xEA60
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BE1E70(void*, void*);   // 0x0000000140BE1E70
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D88AC0(void*, void*, void*);   // 0x0000000140D88AC0
int sub_0000000140D88E00(void*, void*, int);   // 0x0000000140D88E00
void sub_0000000140D89040(void*, void*, void*);   // 0x0000000140D89040
void* sub_0000000140D89220(void*, void*);   // 0x0000000140D89220
void sub_0000000140D89290(void*, void*, void*);   // 0x0000000140D89290
void sub_0000000140DB52E0(void*, unsigned char, void*);   // 0x0000000140DB52E0
void sub_0000000140F247D0(void*, int, int);   // 0x0000000140F247D0
bool sub_0000000140F25380(void*, void*, void*, int);   // 0x0000000140F25380
void sub_0000000140F254B0(void*, UNIT*, UNIT*);   // 0x0000000140F254B0
int sub_0000000140F2FBF0(void*, void*, void*);   // 0x0000000140F2FBF0
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140F25590
bool sub_0000000140F25590(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1 || !DungeonTestRoomTown((Room*)pLocal1) || STATLIST_GetUnitBaseStat(pArg2, 12, 0) < 9 || STATLIST_GetUnitBaseStat(pArg3, 12, 0) < 9)
        return false;
    sub_0000000140D88AC0(pArg1, pArg2, pArg3);
    sub_0000000140D88AC0(pArg1, pArg3, pArg2);
    if (sub_0000000140D88E00(pArg2, pArg3, 8) == nArg4)
    {
        sub_0000000140D89040(pArg1, pArg2, pArg3);
        sub_0000000140D89040(pArg1, pArg3, pArg2);
        return false;
    }
    int nLocal2;
    if (!sub_0000000140D88E00(pArg2, pArg3, 8) && (nLocal2 = StatsGetCurrentStat(pArg3, 12, 0)) < 9)
        return false;
    if (nArg4 != 0)
    {
        if ((long long)sub_0000000140D89220(pArg2, pArg3) > (long long)sub_0000000143701610())
        {
            SUNIT_AttachSound(pArg2, 20, pArg2);
            sub_0000000140DB52E0(pArg2, 16, nullptr);
            sub_0000000140D89040(pArg1, pArg2, pArg3);
            sub_0000000140D89040(pArg1, pArg3, pArg2);
        }
        else
        {
            sub_0000000140D89290(pArg2, pArg3, &((Object_140F25590*)sub_0000000143701610())->nEA60);
            sub_0000000140F254B0(pArg1, pArg2, pArg3);
            sub_0000000140BE1E70(pArg1, pArg2);
        }
    }
    else
    {
        sub_0000000140F2FBF0(pArg1, pArg2, pArg3);
        int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 528);
        D2ClientStrc* pLocal4 = UnitGetClient(pArg3);
        sub_0000000140F247D0(pLocal4, nLocal3, 4);
    }
    if (nArg4 != 0)
    {
        unsigned short nLocal5 = sub_0000000140C9E490(pArg2);
        if (nLocal5 != 0xFFFF && nLocal5 == sub_0000000140C9E490(pArg3))
            sub_0000000140F25380(pArg1, pArg2, nullptr, 0);
    }
    return true;
}
