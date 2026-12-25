// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0F5D0;
struct Object_140E0F5D0_1;
struct ROOM;
struct UNIT;
struct Object_140E0F5D0_1
{
    char _unk0x00[0x8];
    ROOM* p08;                              // 0x08
};
struct Object_140E0F5D0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void* sub_0000000140DA1180(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140E0EA80(void*, void*, void*);   // 0x0000000140E0EA80
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E0F200(void*, void*, void*);   // 0x0000000140E0F200
// iblis: differs this caller does not show the class behind the pointer
int ACT5Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140E0F430
int ACT5Q1_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140E0F4C0
int ACT5Q1_UnitIterate_AttachCompletionSound(void*, void*, void*);   // 0x0000000140E0F570
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E0F5D0
void sub_0000000140E0F5D0(D2QuestDataStrc* pArg1, Object_140E0F5D0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2->p10);
    if (pLocal2)
    {
        Object_140E0F5D0_1* pLocal3 = (Object_140E0F5D0_1*)(&pLocal1->n20);
        pLocal3->p08 = pLocal2;
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0F200);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_SetCompletionFlag);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_AttachCompletionSound);
        sub_0000000140DA0740(pLocal1->pGame, 35, 13);
        sub_0000000140DA1180(pLocal1->pGame, 15);
        if (pLocal1->n13 < 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0EA80, true);
        }
    }
}
