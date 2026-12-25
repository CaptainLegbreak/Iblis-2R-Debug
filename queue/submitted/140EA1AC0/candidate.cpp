// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA1AC0;
struct UNIT;
struct Object_140EA1AC0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140EAA750(void*, void*, void*);   // 0x0000000140EAA750
int sub_0000000140EAA800(void*, void*, void*);   // 0x0000000140EAA800

// 0x0000000140EA1AC0
void sub_0000000140EA1AC0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 12);
    if (pLocal1 && pLocal1->bNotIntro == 1)
    {
        Object_140EA1AC0* pLocal2 = (Object_140EA1AC0*)(&pLocal1->n20);
        if (!pLocal2->n01)
            pLocal2->n01 = 1;
        if (!pLocal1->fState)
            QUESTS_StateDebug(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 516);
        if (pLocal1->n13 < 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAA750, true);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAA800);
            UNIT* pLocal3 = nullptr;
            if (pArg3 && !UnitGetType(pArg3))
                pLocal3 = pArg3;
            else if (pArg3 && UnitGetType(pArg3) == 1)
            {
                UNIT* pLocal4 = (UNIT*)sub_0000000140CC44A0(pArg3);
                if (pLocal4 && !UnitGetType(pLocal4))
                    pLocal3 = pLocal4;
            }
            if (pLocal3 && UNITS_GetUnitClassId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 539) == 7)
                SUNIT_AttachSound(pLocal3, 65, pLocal3);
        }
    }
}
