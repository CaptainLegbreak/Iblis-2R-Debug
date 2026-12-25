// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestArgStrc;
struct D2QuestDataStrc;
struct Object_140EAB130;
struct Object_140EAB130_1;
struct Object_140EAB130
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
};
struct Object_140EAB130_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
};

void QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140DA0B20

// 0x0000000140EAB130
void ACT2Q5_Callback03_ChangedLevel(void* pArg1, Object_140EAB130_1* pArg2)
{
    Object_140EAB130* pLocal1 = (Object_140EAB130*)pArg1;
    if (!pLocal1->n11)
    {
        return;
    }
    int nLocal2 = pArg2->n28;
    int nLocal3 = pArg2->n30;
    if (nLocal3 < 40)
    {
        return;
    }
    if (nLocal2 == 40)
    {
        QUESTS_QuickRemovePlayerGUID((D2QuestDataStrc*)pLocal1, (D2QuestArgStrc*)pArg2);
    }
}
