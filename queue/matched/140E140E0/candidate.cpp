// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA06A0;
struct Object_140E140E0;
struct Object_140E140E0_1;
struct Object_140E140E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
};
struct Object_140E140E0_1
{
    char _unk0x00[0x308];
    void* p308;                         // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_StateDebug(Object_140DA06A0*, int, void*, int);   // 0x0000000140DA06A0

// 0x0000000140E140E0
bool sub_0000000140E140E0(Object_140E140E0* pArg1)
{
    if (pArg1->n14 >= 4 || !pArg1->n11)
    {
        Object_140E140E0_1* pLocal1 = (Object_140E140E0_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p08, pArg1->n18);
        if (pLocal1)
        {
            return ((bool (*)(void*))pLocal1->p308)(pLocal1);
        }
        return false;
    }
    else
    {
        if (!pArg1->n14)
        {
            QUESTS_StateDebug((Object_140DA06A0*)pArg1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 241);
        }
        return true;
    }
}
