// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F26F30;
struct Object_140F26F30_1;
struct Quest;
struct UNIT;
struct Object_140F26F30_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x2];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    int n08;                                // 0x08
    unsigned char an0C[1];                  // 0x0C
    char _unk0x0D[0x4];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
    char _unk0x20[0x38];
    int n58;                                // 0x58
};
struct Object_140F26F30
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

extern void* g_0000000145D7EF80;   // 0x0000000145D7EF80
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
bool sub_0000000140F2A310(void*, void*);   // 0x0000000140F2A310
void sub_0000000140F2AF50(void*, void*);   // 0x0000000140F2AF50

// 0x0000000140F26F30
void sub_0000000140F26F30(Object_140F26F30* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 23);
    if (pLocal1)
    {
        Object_140F26F30_1* pLocal2 = (Object_140F26F30_1*)(&pLocal1->n20);
        if (pLocal2->n11)
            return;
        pLocal2->n06 = 1;
        pLocal2->n08 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 993);
        for (int nLocal3 = 0; nLocal3 < 5; ++nLocal3)
        {
            if (!pLocal2->an0C[nLocal3])
                return;
        }
        if (pLocal2->n58 == 3)
        {
            sub_0000000140F2AF50(pArg1->p00, pLocal2);
            if (!pLocal2->n01)
            {
                pLocal2->p18 = g_0000000145D7EF80;
                pLocal2->n02 = 1;
                pLocal2->n03 = 0;
                pLocal2->n01 = 1;
                QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140F2A310, 1);
            }
        }
    }
}
