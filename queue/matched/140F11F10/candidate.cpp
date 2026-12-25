// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F11F10;
struct Object_140F11F10_1;
struct Quest;
struct UNIT;
struct Object_140F11F10_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    unsigned char n45;                      // 0x45
    char _unk0x46[0x6];
    unsigned char n4C;                      // 0x4C
    unsigned char n4D;                      // 0x4D
    char _unk0x4E[0x2];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xC];
    unsigned char an5D[1];                  // 0x5D
};
struct Object_140F11F10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
bool sub_0000000140F1A400(void*, void*);   // 0x0000000140F1A400

// 0x0000000140F11F10
void sub_0000000140F11F10(Object_140F11F10* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 4);
    if (pLocal1)
    {
        int nLocal2 = UNITS_GetUnitClassId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x5CF);
        Object_140F11F10_1* pLocal3 = (Object_140F11F10_1*)(&pLocal1->n20);
        if (!pLocal1->bNotIntro || pLocal1->bNotIntro && pLocal3->n4C)
        {
            pLocal3->n4C = 0;
            if (!pLocal3->n45 && nLocal2 == 17)
            {
                pLocal3->n40 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x5D6);
                if (!pLocal3->n44)
                {
                    pLocal3->n44 = 1;
                    QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140F1A400, 1);
                }
            }
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            return;
        }
        if (pLocal3->n4D)
        {
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            return;
        }
        if (pLocal3->n50)
        {
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            return;
        }
        if (pLocal3->an5D[nLocal2 - 17] == 1)
        {
            pLocal3->an5D[nLocal2 - 17] = 0;
            UNITS_ChangeAnimMode(pArg1->p08, 0);
        }
        return;
    }
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08) != 2)
        UNITS_ChangeAnimMode(pArg1->p08, 2);
}
