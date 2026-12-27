// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140F1BC40;
struct Object_140F1BC40_1;
struct UNIT;
struct D2QuestDataStrc;
struct Object_140F1C170_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x2];
    unsigned char bActive;              // 0x12
    char _unk0x13[0xD];
    unsigned char tState;               // 0x20
    char _unk0x21[0x24F];
    long long a270[1];
};
struct Object_140F1C170_1
{
    char _unk0x00[0x64];
    unsigned short n64;                 // 0x64
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
int sub_0000000140F1BC40(Object_140F1BC40*, Object_140F1BC40_1*);   // 0x0000000140F1BC40
int sub_0000000140F1C030(D2GameStrc*, UNIT*, void*);   // 0x0000000140F1C030

// 0x0000000140F1C170
void ACT1Q5_FinishCountessQuest(D2QuestDataStrc* pArg1)
{
    SUNIT_IterateUnitsOfType((D2GameStrc*)pArg1->pGame, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1C030);
    sub_0000000140DA0740(pArg1->pGame, 5, 13);
    Object_140F1C170_1* pLocal1 = (Object_140F1C170_1*)(&pArg1->tState);
    if (!pLocal1->n64)
    {
        pArg1->bActive = 0;
        return;
    }
    pArg1->a270[10] = (long long)sub_0000000140F1BC40;
}
