// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140F1A500;
struct Object_140F1A500
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
int ACT1Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18880

// 0x0000000140F1A500
void ACT1Q4_Callback04_ItemPickedUp(void* pArg1, void* pArg2)
{
    Object_140F1A500* pLocal1 = (Object_140F1A500*)pArg1;
    QUESTS_DebugOutput(pLocal1->p08, (void*)"cairn stone item acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x433);
    if (!pLocal1->n11)
    {
        return;
    }
    SUNIT_IterateUnitsOfType((D2GameStrc*)pLocal1->p08, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_UpdateQuestStateFlags);
}
