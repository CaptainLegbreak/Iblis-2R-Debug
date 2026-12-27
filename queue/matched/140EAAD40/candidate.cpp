// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140EAAD40_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x1C];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};
struct Object_140EAAD40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140EAA750(void*, void*, void*);   // 0x0000000140EAA750
void ACT2Q5_UnitIterate_AttachCompletionSound(void*, void*, void*);   // 0x0000000140EAACB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EAAD40
bool ACT2Q5_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EAAD40_1* pLocal1 = (Object_140EAAD40_1*)(&pArg2->tState);
    if (!pLocal1->n11)
    {
        pLocal1->n11 = 1;
        SUNIT_IterateUnitsOfType((D2GameStrc*)pArg1, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_AttachCompletionSound);
        return false;
    }
    pArg2->nStatusFlags = 0;
    QUESTS_UnitIterate((D2QuestDataStrc*)pArg2, 4, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAA750, 1);
    pLocal1->n10 = 0;
    return true;
}
