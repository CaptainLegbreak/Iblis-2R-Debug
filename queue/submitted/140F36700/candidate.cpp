// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F36700;
struct Object_140F36700_1;
struct Object_140F36700
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_140F36700_1
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
};

void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0

// 0x0000000140F36700
void ACT3Q2_Callback03_ChangedLevel(void* pArg1, Object_140F36700* pArg2)
{
    Object_140F36700_1* pLocal1 = (Object_140F36700_1*)pArg1;
    int nLocal2 = pArg2->n30;
    if (nLocal2 == 77 && pLocal1->n11 && pLocal1->n14 < 3)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 298);
    }
}
