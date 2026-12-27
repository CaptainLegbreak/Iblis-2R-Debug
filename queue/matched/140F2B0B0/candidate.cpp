// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F2A310;
struct Object_140F2B0B0;
struct D2QuestArgStrc;
struct Quest;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140F2B0B0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x8];
    unsigned char an0C[1];                  // 0x0C
    char _unk0x0D[0x7];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x24];
    ROOM* p48;                              // 0x48
    char _unk0x50[0x8];
    int n58;                                // 0x58
};
struct Quest
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                    // 0x08
    char _unk0x10[0x1];
    unsigned char active;                   // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char n22;                      // 0x22
    unsigned char n23;                      // 0x23
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0xF];
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    void* p38;                              // 0x38
};

extern void* g_0000000145D7EF80;   // 0x0000000145D7EF80
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA1400(void*, void*, int);   // 0x0000000140DA1400
int sub_0000000140F29F50(void*, void*, void*);   // 0x0000000140F29F50
int sub_0000000140F29FD0(void*, void*, void*);   // 0x0000000140F29FD0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140F2A310(D2GameStrc*, Object_140F2A310*);   // 0x0000000140F2A310
int ACT4Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140F2A790
int sub_0000000140F2A820(void*, void*, void*);   // 0x0000000140F2A820
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F2ADB0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F2ADB0
void sub_0000000140F2AF50(void*, void*);   // 0x0000000140F2AF50
// iblis: differs the types here are placeholders, and the code is the same
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140F2B0B0
void sub_0000000140F2B0B0(Quest* pArg1, D2QuestArgStrc* pArg2)
{
    Quest* pLocal1 = pArg1;
    Object_140F2B0B0* pLocal2 = (Object_140F2B0B0*)(&pLocal1->n20);
    if (UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 873) != 243)
    {
        ++pLocal2->n58;
        if (pLocal2->n58 == 3)
        {
            for (int nLocal3 = 0; nLocal3 < 5; ++nLocal3)
            {
                if (!pLocal2->an0C[nLocal3])
                    return;
            }
            sub_0000000140F2AF50(pLocal1->p08, pLocal2);
            if (!pLocal2->n01)
            {
                pLocal2->p18 = g_0000000145D7EF80;
                pLocal2->n02 = 1;
                pLocal2->n03 = 0;
                pLocal2->n01 = 1;
                QUESTS_CreateTimer(pLocal1, (void*)sub_0000000140F2A310, 1);
            }
        }
        return;
    }
    if (Byte(pLocal1->p08->gameVersion) == Byte(1))
        QUESTS_TriggerFX(pLocal1->p08, 13);
    pLocal2->n14 = 1;
    unsigned char nLocal4 = 0;
    ROOM* pLocal5 = UnitGetRoom(pArg2->p10);
    if (!pLocal5)
        return;
    pLocal2->p48 = pLocal5;
    if (pArg2->p18)
    {
        if (!pLocal1->n21)
        {
            pLocal1->n22 = 0;
            pLocal1->n23 = 1;
            pLocal1->n24 = 1;
            pLocal1->n25 = 1;
            pLocal1->n35 = 0;
            pLocal1->n21 = 1;
            void* pLocal6 = (void*)TIME_GetNanoseconds();
            pLocal1->p38 = pLocal6;
            QUESTS_CreateTimer(pLocal1, (void*)sub_0000000140F2A310, 1);
        }
        if (pLocal1->active && !sub_00000001409A5180(sub_0000000140BC9360(pArg2->ptGame, pArg2->p18), 26, 0))
            nLocal4 = 1;
    }
    if (pLocal1->active)
    {
        pLocal2->n20 = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F2A820, true);
        SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F2ADB0);
        SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F29F50);
        SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F29FD0);
        if (nLocal4)
        {
            for (int nLocal7 = 0; nLocal7 < pLocal2->n20; ++nLocal7)
            {
                sub_0000000140DA1400(pLocal1, pArg2, 64);
            }
        }
    }
}
