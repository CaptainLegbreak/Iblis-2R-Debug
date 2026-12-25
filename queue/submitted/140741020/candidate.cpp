// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140741020;
struct Object_140741AD0;
struct Object_140741C40;
struct Object_140744860;
struct Object_140744860_Arg2;
struct ROOM;
struct Room;
struct TargetingController;
struct UNIT;
struct Object_140744860_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140741020
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140741AD0
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x50B];
    Object_140741020 tB8C;                  // 0xB8C
    char _unk0xB9C[0x40];
    Object_140741020 tBDC;                  // 0xBDC
    char _unk0xBEC[0x1C];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
};
#pragma pack(pop)
struct TargetingController
{
    bool SkillCanTarget(int);   // 0x00000001405E5950
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_0000000140741A80(void*, int);   // 0x0000000140741A80
void sub_0000000140741AD0(Object_140741AD0*, int, int);   // 0x0000000140741AD0
void* sub_0000000140741C40(Object_140741C40*);   // 0x0000000140741C40
void sub_0000000140744860(Object_140744860*, Object_140744860_Arg2);   // 0x0000000140744860
// iblis: differs the caller makes a copy of the object: it is passed by value
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D7780(void*);   // 0x00000001409D7780
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140741020
void sub_0000000140741020(Object_140741AD0* pArg1, int nArg2)
{
    pArg1->nC08 = nArg2;
    pArg1->nC0C = -1;
    sub_0000000140741A80(pArg1, 8);
    pArg1->nC10 = 0;
    UNIT* pLocal1;
    switch (nArg2)
    {
    case 359:
        sub_0000000140741AD0(pArg1, 18, 19);
        pLocal1 = UnitGetControl(sub_0000000140367E00());
        if (pLocal1)
        {
            void* pLocal2 = sub_00000001409D4A50(pLocal1, 219, -1);
            if (pLocal2)
            {
                int nLocal3 = sub_00000001409D7780(pLocal2);
                int nLocal4 = pArg1->nC10;
                pArg1->nC10 = nLocal4 + nLocal3;
            }
            void* pLocal5 = sub_00000001409D4A50(pLocal1, 220, -1);
            if (pLocal5)
            {
                int nLocal6 = sub_00000001409D7780(pLocal5);
                int nLocal7 = pArg1->nC10;
                pArg1->nC10 = nLocal7 + nLocal6;
            }
        }
        break;
    case 357:
        sub_0000000140741AD0(pArg1, 20, 21);
        break;
    case 358:
        sub_0000000140741AD0(pArg1, 22, 23);
        break;
    case 360:
        sub_0000000140741AD0(pArg1, 24, 25);
        break;
    case 361:
        sub_0000000140741AD0(pArg1, 30, 31);
        break;
    case 362:
        sub_0000000140741AD0(pArg1, 32, 33);
        break;
    case 363:
        sub_0000000140741AD0(pArg1, 34, 35);
        break;
    case 364:
        sub_0000000140741AD0(pArg1, 36, 37);
        break;
    case 370:
        sub_0000000140741AD0(pArg1, 38, 39);
    }
    sub_0000000140741C40((Object_140741C40*)pArg1);
    bool bLocal8 = false;
    if (nArg2 == 359)
    {
        UNIT* pLocal9 = UnitGetControl(sub_0000000140367E00());
        ROOM* pLocal10 = UnitGetRoom(pLocal9);
        bLocal8 = pArg1->nC10 == 0 || pLocal10 && DungeonTestRoomTown((Room*)pLocal10);
    }
    TargetingController* pLocal11 = (TargetingController*)sub_00000001403A8AB0(sub_000000014051D4C0());
    Object_140741020 tLocal12;
    if (!pLocal11->SkillCanTarget(nArg2) || bLocal8)
    {
        tLocal12 = pArg1->tBDC;
        pArg1->nC14 = 1;
    }
    else
    {
        tLocal12 = pArg1->tB8C;
        pArg1->nC14 = 0;
    }
    Object_140744860* pLocal13 = (Object_140744860*)(&pArg1->n680);
    sub_0000000140744860(pLocal13, *(Object_140744860_Arg2*)(&tLocal12));
}
