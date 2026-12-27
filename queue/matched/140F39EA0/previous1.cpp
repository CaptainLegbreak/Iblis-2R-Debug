// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestArgStrc;
struct D2QuestDataStrc;
struct Object_140F39EA0;
struct Object_140F39EA0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

int QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140DA0B20
// iblis: differs the result is used here

// 0x0000000140F39EA0
int ACT3Q4_Callback03_ChangedLevel(void* pArg1, Object_140F39EA0* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal2 = pArg2->n28;
    if (nLocal2 == 75)
    {
        return QUESTS_QuickRemovePlayerGUID((D2QuestDataStrc*)pLocal1, (D2QuestArgStrc*)pArg2);
    }
}
