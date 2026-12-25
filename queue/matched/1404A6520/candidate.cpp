// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_1404A3CF0;
struct Object_1404A3FE0;
struct Object_1404A4700;
struct Object_1404A4970;
struct Object_1404A5CE0;
struct Object_1404A6270;
struct Object_1409D4600;
struct ROOM;
struct Room;
struct TargetingController;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1404A6520;
struct Object_1404A6520_1;
struct Object_1404A6520_2;
struct Object_1404A6520_3;
struct Object_1404A6520_4;
struct Object_1404A6520_5;
struct Object_1404A6520
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_1404A6520_1
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_1404A6520_2
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_1404A6520_3
{
    Object_1404A6520_2* p00;            // 0x00
};
struct Object_1404A6520_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_1404A6520_5
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_000000014039F820(UNIT*, UNIT*, int);   // 0x000000014039F820
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
int sub_00000001404A3CF0(Object_1404A3CF0*, void*);   // 0x00000001404A3CF0
void sub_00000001404A3FE0(Object_1404A3FE0*, int);   // 0x00000001404A3FE0
int sub_00000001404A4650(int, UNIT*, int, int);   // 0x00000001404A4650
void sub_00000001404A4700(Object_1404A4700*, int);   // 0x00000001404A4700
void sub_00000001404A4970(Object_1404A4970*, int);   // 0x00000001404A4970
void sub_00000001404A4E30(Object_1404A3CF0*, int, int);   // 0x00000001404A4E30
void PLAYER_InteractWithUnit(void*, int, int);   // 0x00000001404A51A0
int sub_00000001404A5CE0(Object_1404A5CE0*);   // 0x00000001404A5CE0
int sub_00000001404A6270(UNIT*, Object_1404A6270*);   // 0x00000001404A6270
int sub_00000001404A64A0(unsigned char, void*);   // 0x00000001404A64A0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_00000001405E4FF0(TargetingController*, int);   // 0x00000001405E4FF0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409D4600(void*, Object_1409D4600*);   // 0x00000001409D4600
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int sub_00000001409D7B90(UNIT*, void*);   // 0x00000001409D7B90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4750(void*);   // 0x00000001409F4750
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404A6520
void PLAYER_ExecuteCommand(Object_1404A6520* pArg1)
{
    if (!sub_00000001404A5CE0((Object_1404A5CE0*)pArg1))
    {
        return;
    }
    void* pLocal1;
    int nLocal2;
    if (!sub_00000001404032B0(24) && (!sub_00000001404032B0(25) || (pLocal1 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal1, (void*)0x5C084B9ABBD8DF60ULL))))
    {
        nLocal2 = 0;
    }
    else
    {
        nLocal2 = 1;
    }
    unsigned char nLocal3 = *(unsigned char*)((char*)&nLocal2 + 0);
    if (nLocal3 || sub_00000001404032B0(11))
    {
        void* pLocal4 = UISystem::GetPropertyStore();
        unsigned char nLocal5 = 0;
        sub_00000001404A9F60(pLocal4, (void*)0x5C084B9ABBD8DF60ULL, &nLocal5);
        sub_0000000140403640(0, 0);
    }
    void* pLocal6 = pArg1->p10;
    void* pLocal7 = pArg1->p08;
    int nLocal8 = pArg1->n00;
    int nLocal9 = 0;
    int nLocal10 = sub_00000001409D7B90((UNIT*)pArg1->p08, pArg1->p28);
    Object_1404A6520_1* pLocal11 = 0;
    if (pArg1->p28)
    {
        pLocal11 = (Object_1404A6520_1*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1->p28);
        pLocal11 || (_wassert(L"ptSkill", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x9B3), 0);
        if (!pLocal11)
        {
            pLocal6 = 0;
        }
    }
    if (pLocal6 && pLocal11)
    {
        if (pArg1->n00 & 0x400 || (pArg1->n00 & 2 && nLocal10 != 1))
        {
            switch (UnitGetType((UNIT*)pLocal6))
            {
            case 2:
            case 4:
            {
                if (pLocal11->a24[3] & ((int*)gdwBitMasks)[3])
                {
                    nLocal9 = 1;
                    break;
                }
                pLocal6 = 0;
                break;
            }
            case 5:
            {
                pLocal6 = 0;
                nLocal8 |= 256;
            }
            }
        }
        if (pLocal6 && UnitGetType((UNIT*)pLocal6) == 1 && UnitIsDead((UNIT*)pLocal6) && !(pLocal11->a24[3] & ((int*)gdwBitMasks)[0]))
        {
            pLocal6 = 0;
        }
    }
    if (!pLocal6)
    {
        if (nLocal8 & 32 || (nLocal8 & 2 && nLocal10 != 1))
        {
            int nLocal12 = 0;
            if (sub_00000001404A3CF0((Object_1404A3CF0*)pArg1, &nLocal12))
            {
                if (pArg1->p28 && !sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x9E9) && nLocal12 == 1 && !(nLocal8 & 32))
                {
                    if (!sub_00000001404A6270((UNIT*)pArg1->p08, (Object_1404A6270*)pArg1))
                    {
                        return;
                    }
                    sub_00000001404A4650(pArg1->n20, (UNIT*)pLocal7, pArg1->n18, pArg1->n1C);
                    sub_0000000140368290(1);
                    sub_0000000140488F20(pArg1->n30, 0);
                    return;
                }
                sub_00000001404A3FE0((Object_1404A3FE0*)pArg1, 0);
                if (sub_0000000140336790())
                {
                    void* pLocal13 = sub_00000001403A8AB0(sub_000000014051D4C0());
                    int nLocal14 = pArg1->n30;
                    if (!sub_00000001405E4FF0((TargetingController*)pLocal13, nLocal14))
                    {
                        sub_0000000140488F20(pArg1->n30, 0);
                    }
                }
                else
                {
                    sub_0000000140488F20(pArg1->n30, 0);
                }
            }
        }
        else
        {
            if (!sub_00000001404A6270((UNIT*)pArg1->p08, (Object_1404A6270*)pArg1))
            {
                return;
            }
            Object_1404A6520_3* pLocal15 = (Object_1404A6520_3*)UNITS_GetUsedSkill((UNIT*)pArg1->p08);
            if (pLocal15 && pLocal15->p00->a24[5] & ((int*)gdwBitMasks)[2] && sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA15) == sub_00000001409D54B0(pLocal15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA15))
            {
                sub_00000001404A3FE0((Object_1404A3FE0*)pArg1, 0);
                sub_0000000140488F20(pArg1->n30, 0);
            }
            else
            {
                sub_00000001404A4650(pArg1->n20, (UNIT*)pLocal7, pArg1->n18, pArg1->n1C);
                sub_0000000140368290(1);
                sub_0000000140488F20(pArg1->n30, 0);
            }
        }
        return;
    }
    int nLocal16 = UnitGetType((UNIT*)pLocal6);
    int nLocal17 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA2E);
    if (!nLocal9)
    {
        switch (nLocal16)
        {
        case 2:
        case 4:
        case 5:
            if (nLocal8 & 2 && nLocal10 != 1)
            {
                return;
            }
        }
    }
    if (sub_00000001409D4600(pLocal7, (Object_1409D4600*)pArg1->p28))
    {
        unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pLocal7);
        Object_1404A6520_4* pLocal19;
        if (pArg1->p28 && (pLocal19 = (Object_1404A6520_4*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1->p28), pLocal19) && pLocal19->a24[3] & ((int*)gdwBitMasks)[3])
        {
            if (sub_00000001404A3CF0((Object_1404A3CF0*)pArg1, 0))
            {
                sub_00000001404A3FE0((Object_1404A3FE0*)pArg1, 1);
            }
            return;
        }
        int nLocal20 = sub_00000001409F4750(pLocal6);
        if (nLocal20 && !(pLocal11->a24[3] & ((int*)gdwBitMasks)[1]) && !(pLocal11->a24[3] & ((int*)gdwBitMasks)[2]))
        {
            nLocal20 = sub_000000014039F820((UNIT*)pLocal7, (UNIT*)pLocal6, -1);
        }
        if (nLocal20)
        {
            if (nLocal16 == 2)
            {
                if (!(nLocal8 & 32))
                {
                    sub_00000001404A4700((Object_1404A4700*)pArg1, nLocal17);
                }
            }
            else
            {
                if (!nLocal16)
                {
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal6)) && DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal7)) && (!pArg1->p28 || sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA66) != 52))
                    {
                        sub_00000001404A4970((Object_1404A4970*)pArg1, nLocal17);
                    }
                    else
                    {
                        sub_00000001404A4E30((Object_1404A3CF0*)pArg1, nLocal16, nLocal17);
                    }
                }
                else
                {
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal6)))
                    {
                        if (sub_00000001404A64A0(nLocal18, pArg1->p28))
                        {
                            sub_00000001404A4E30((Object_1404A3CF0*)pArg1, nLocal16, nLocal17);
                        }
                    }
                    else
                    {
                        sub_00000001404A4E30((Object_1404A3CF0*)pArg1, nLocal16, nLocal17);
                    }
                }
            }
            return;
        }
        else
        {
            if (nLocal8 & 32)
            {
                if (sub_00000001404A3CF0((Object_1404A3CF0*)pArg1, 0))
                {
                    sub_00000001404A3FE0((Object_1404A3FE0*)pArg1, 0);
                }
                return;
            }
        }
    }
    if (!(nLocal8 & 32))
    {
        if (nLocal16 != 1)
        {
            PLAYER_InteractWithUnit(pArg1, nLocal16, nLocal17);
            return;
        }
        if (nLocal8 & 4)
        {
            int nLocal21 = (short)UnitGetClassEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA94);
            unsigned char nLocal22 = UnitGetGameVersion((UNIT const*)pLocal6);
            Object_1404A6520_5* pLocal23 = (Object_1404A6520_5*)sub_00000001403A85A0(nLocal22, nLocal21);
            if (pLocal23 && pLocal23->a3C[1] & ((int*)gdwBitMasks)[1])
            {
                PLAYER_InteractWithUnit(pArg1, nLocal16, nLocal17);
                return;
            }
            UNITMODE_DoUnitAction(pArg1->n24, pLocal7, nLocal16, nLocal17);
            sub_0000000140368290(1);
        }
    }
}
