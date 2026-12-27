// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Item_14011C0A0;
struct Object_1404B0A10;
struct ROOM;
struct Room;
struct UNIT;
struct Object_1404B0A10
{
    char _unk0x00[0x6C];
    unsigned int n6C;                       // 0x6C
};

extern int g_0000000149D5E220;   // 0x0000000149D5E220
extern int g_0000000149D5E228;   // 0x0000000149D5E228
int sub_0000000140367E00();   // 0x0000000140367E00
int GameGetFrameCount();   // 0x00000001403690F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404AFFC0(void*);   // 0x00000001404AFFC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404B2DA0(void*);   // 0x00000001404B2DA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404B2F80(void*);   // 0x00000001404B2F80
// iblis: differs the types here are placeholders, and the code is the same
void* UNITSND_GetMonSoundsRecord(void*);   // 0x00000001404B3060
int sub_00000001404B36B0(void*);   // 0x00000001404B36B0
void sub_00000001404B3700(void*, int);   // 0x00000001404B3700
int sub_00000001404B3760(void*);   // 0x00000001404B3760
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404B37B0(void*, int);   // 0x00000001404B37B0
int sub_00000001404B3810(void*);   // 0x00000001404B3810
int sub_00000001404B38C0(void*);   // 0x00000001404B38C0
// iblis: differs the types here are placeholders, and the code is the same
void UNITSND_WriteAsyncSoundTick(void*, int);   // 0x00000001404B3910
int sub_00000001404B3BE0(void*);   // 0x00000001404B3BE0
int sub_00000001404B3F00(UNIT*, int, int);   // 0x00000001404B3F00
int UNITSND_GetObjectModeSound(void*, int);   // 0x00000001404B3FC0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_0000000140602260(void*);   // 0x0000000140602260
int sub_00000001406C0070(int);   // 0x00000001406C0070
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8BB0(void*);   // 0x00000001409F8BB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404B0A10
void sub_00000001404B0A10(UNIT* pArg1)
{
    int nLocal1 = sub_00000001404B2F80(pArg1);
    if (sub_00000001404B2EF0(pArg1) == 2)
    {
        if (sub_00000001404B2DA0(pArg1) == 26 && nLocal1 == 0 && !sub_00000001404B38C0(pArg1) && sub_00000001409A26A0(pArg1, UnitGetControl(sub_0000000140367E00())) < 20)
        {
            sub_0000000140601530(0xE57, pArg1, 0, 0, 0);
            UNITSND_WriteAsyncSoundTick(pArg1, GameGetFrameCount());
        }
        int nLocal2 = sub_00000001404B3760(pArg1);
        if (sub_00000001404B36B0(pArg1) && nLocal1 == nLocal2)
            return;
        if (sub_00000001409F8BB0(pArg1) && nLocal1 == 2 && nLocal2 == 5)
            return;
        int nLocal3 = UNITSND_GetObjectModeSound(pArg1, nLocal1);
        if (nLocal3 != 0)
        {
            if (!sub_00000001404AFE40((UNIT*)pArg1, nLocal3))
                sub_0000000140601530(nLocal3, pArg1, 0, 0, 0);
        }
        else
            sub_00000001404AFFC0(pArg1);
        int nLocal4 = 0;
        if (sub_00000001404B2DA0(pArg1) == 59)
            nLocal4 = 1;
        if (sub_00000001404B36B0(pArg1) || nLocal4 != 0)
        {
            nLocal3 = sub_00000001404B3F00(pArg1, nLocal1, sub_00000001404B3760(pArg1));
            if (nLocal3 != 0)
                sub_0000000140601530(nLocal3, pArg1, 0, 0, 0);
        }
        sub_00000001404B3700(pArg1, 1);
        sub_00000001404B37B0(pArg1, nLocal1);
        return;
    }
    if (sub_00000001404B2EF0(pArg1) == 1)
    {
        int nLocal5 = sub_00000001403A8EA0(pArg1);
        unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
        short nLocal7 = sub_00000001403A8E10(nLocal6, nLocal5);
        int nLocal8 = 0;
        if (nLocal1 == 1 || nLocal1 == 2 || nLocal1 == 15)
            nLocal8 = 1;
        if (nLocal7 == 110 && nLocal1 == 8)
            nLocal8 = 1;
        if (nLocal7 == 136 && nLocal1 == 11)
            nLocal8 = 1;
        if (nLocal8 == 0)
            return;
        Object_1404B0A10* pLocal9 = (Object_1404B0A10*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal9)
            return;
        int nLocal10 = sub_00000001404B3BE0(pArg1);
        int nLocal11 = GameGetFrameCount();
        unsigned int nLocal12 = pLocal9->n6C;
        if (nLocal10 == 0)
            return;
        if (sub_00000001404AFE40((UNIT*)pArg1, nLocal10))
            return;
        if ((unsigned int)(nLocal11 - g_0000000149D5E220) < g_0000000149D5E228)
            return;
        if (nLocal11 - sub_00000001404B3810(pArg1) < nLocal12)
            return;
        if (nLocal11 - sub_00000001404B38C0(pArg1) < nLocal12)
            return;
        ROOM* pLocal13 = UnitGetRoom(pArg1);
        if (pLocal13 && DungeonTestRoomTown((Room*)pLocal13))
            return;
        if (!sub_0000000140602260(pArg1))
            return;
        if (!sub_00000001406C0070(15))
        {
            sub_0000000140601530(nLocal10, pArg1, 0, 0, 0);
            g_0000000149D5E220 = nLocal11;
            UNITSND_WriteAsyncSoundTick(pArg1, nLocal11);
            g_0000000149D5E228 = sub_00000001406C0130(30, 90);
        }
    }
}
