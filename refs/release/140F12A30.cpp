// Starting point from Iblis-2R, Release 0x1403CB650 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
struct Event;
struct Quest;
struct D2QuestDataStrc;
struct D2QuestArgStrc;
struct QuestDialogChain;
typedef void (*QuestCallback)(D2QuestDataStrc*, D2QuestArgStrc*);

// The quest's own state, at 0x20 of the quest.
struct QuestState_1403CB650
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char aUnk09[0x10 - 0x9];
    unsigned char n10;                      // 0x10
    char aUnk11[0x12 - 0x11];
    unsigned short n12;                     // 0x12
    char aUnk14[0x94 - 0x14];
    unsigned short n94;                     // 0x94
    char aUnk96[0x98 - 0x96];
    int n98;                                // 0x98
    int aUnk9C[(0xA4 - 0x9C) / 4];
};

struct D2QuestDataStrc
{
    char unk0x00[0x12];
    unsigned char bActive;                  // 0x12
    unsigned char nState;                   // 0x13
    unsigned char nInitNo;                  // 0x14
    unsigned char nSeqId;                   // 0x15
    char unk0x16[0x18 - 0x16];
    int nQuestFilter;                       // 0x18
    char unk0x1C[0x20 - 0x1C];
    QuestState_1403CB650 tState;            // 0x20
    char unk0xC4[0x270 - 0xC4];
    QuestCallback apfCallbacks[15];         // 0x270
    QuestDialogChain* dialogChains;        // 0x2E8
    int nQuest;                             // 0x2F0
    void* pfFilter;                         // 0x2F8
    void* pfUnitFilter;                     // 0x300
    void* pfnCallback;                      // 0x308
};

bool sub_00000001403C9E30(Quest* pQuestData);
void sub_00000001403CA1F0(Quest* quest, Event* event);
void sub_0000000140F17180(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);   // 0x0000000140F17180
void sub_00000001403CA680(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_0000000140F17690(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);   // 0x0000000140F17690
void sub_0000000140F17910(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);   // 0x0000000140F17910
void sub_00000001403CAAD0(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_00000001403CAC10(Quest* quest);
void sub_00000001403CAC60(Quest* quest, Event* event);
void ACT1Q3_ResetMalus(D2QuestDataStrc*q);
bool sub_00000001403CB0F0(D2QuestDataStrc* pQuestData);
bool sub_00000001403CB250(D2QuestDataStrc* pQuestData);
void sub_00000001403CB450(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
extern QuestDialogChain g_0000000141907030;

// Quest init (quest 3): clears the event callbacks and sets the ones it uses, then the dialog chains, the filters and
// the quest's own state.
// 0x0000000140F12A30
void sub_0000000140F12A30(D2QuestDataStrc* pQuest)
{
    memset(pQuest->apfCallbacks, 0, sizeof(pQuest->apfCallbacks));
    pQuest->bActive = 1;
    pQuest->apfCallbacks[3] = sub_0000000140F17690;
    pQuest->apfCallbacks[10] = (QuestCallback)sub_00000001403CAC60;
    pQuest->apfCallbacks[9] = (QuestCallback)sub_00000001403CAC10;
    pQuest->apfCallbacks[14] = sub_00000001403CAAD0;
    pQuest->apfCallbacks[4] = sub_0000000140F17910;
    pQuest->apfCallbacks[6] = (QuestCallback)ACT1Q3_ResetMalus;
    pQuest->apfCallbacks[0] = sub_00000001403CA680;
    pQuest->apfCallbacks[11] = sub_0000000140F17180;
    pQuest->apfCallbacks[2] = (QuestCallback)sub_00000001403CA1F0;
    pQuest->apfCallbacks[13] = sub_00000001403CB450;
    pQuest->pfnCallback = sub_00000001403C9E30;
    pQuest->dialogChains = &g_0000000141907030;
    pQuest->nQuest = 3;
    pQuest->tState = QuestState_1403CB650();
    pQuest->nInitNo = 0;
    pQuest->nSeqId = 5;
    pQuest->nQuestFilter = 6;
    pQuest->pfFilter = sub_00000001403CB250;
    pQuest->pfUnitFilter = sub_00000001403CB0F0;
    QuestState_1403CB650* pState = &pQuest->tState;
    pState->n00 = 0;
    pState->n01 = 0;
    pState->n02 = 0;
    pState->n04 = 0;
    pState->n10 = 0;
    pState->n12 = 0;
    pState->n08 = 0;
    pState->n98 = 0;
    pState->n94 = 0;
}
