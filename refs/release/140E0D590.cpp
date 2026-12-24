// Starting point from Iblis-2R, Release 0x140345E90 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
struct Event;
struct Quest;
struct State;
struct Args;
struct D2QuestDataStrc;
struct D2QuestArgStrc;
struct QuestDialogChain;
typedef void (*QuestCallback)(D2QuestDataStrc*, D2QuestArgStrc*);

// The quest's own state, at 0x20 of the quest.
struct QuestState_140345E90
{
    char aUnk00[0x80 - 0x0];
    unsigned short n80;                     // 0x80
    char aUnk82[0x9C - 0x82];
    int n9C;                                // 0x9C
    char aUnkA0[0xA4 - 0xA0];
    int nA4;                                // 0xA4
    char aUnkA8[0xB0 - 0xA8];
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
    QuestState_140345E90 tState;            // 0x20
    char unk0xD0[0x1A0];
    QuestCallback apfCallbacks[15];         // 0x270
    QuestDialogChain* dialogChains;        // 0x2E8
    int nQuest;                             // 0x2F0
    void* pfFilter;                         // 0x2F8
    void* pfUnitFilter;                     // 0x300
    void* pfnCallback;                      // 0x308
};

void sub_000000014033C540(State* state, Args* args);
void sub_0000000140E18710(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);   // 0x0000000140E18710
void sub_00000001403453C0(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_0000000140344D40(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_0000000140344970(Quest* quest, Event* event);
void sub_0000000140344AE0(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_0000000140E18BD0(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);   // 0x0000000140E18BD0
void sub_0000000140E18B50(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);   // 0x0000000140E18B50
void sub_0000000140345B20();
bool sub_0000000140E18AA0(Quest* source);   // 0x0000000140E18AA0
extern QuestDialogChain g_0000000141903510;

// Quest init (quest 40): clears the event callbacks and sets the ones it uses, then the dialog chains, the filters and
// the quest's own state.
// 0x0000000140E0D590
void sub_0000000140E0D590(D2QuestDataStrc* pQuest)
{
    memset(pQuest->apfCallbacks, 0, sizeof(pQuest->apfCallbacks));
    pQuest->apfCallbacks[10] = (QuestCallback)sub_000000014033C540;
    pQuest->apfCallbacks[3] = sub_0000000140E18710;
    pQuest->apfCallbacks[8] = sub_00000001403453C0;
    pQuest->apfCallbacks[0] = sub_0000000140344D40;
    pQuest->apfCallbacks[2] = (QuestCallback)sub_0000000140344970;
    pQuest->apfCallbacks[11] = sub_0000000140344AE0;
    pQuest->apfCallbacks[13] = sub_0000000140E18BD0;
    pQuest->apfCallbacks[14] = sub_0000000140E18B50;
    pQuest->dialogChains = &g_0000000141903510;
    pQuest->bActive = 1;
    pQuest->nInitNo = 0;
    pQuest->tState = QuestState_140345E90();
    pQuest->nQuest = 40;
    pQuest->nSeqId = 4;
    pQuest->pfFilter = nullptr;
    pQuest->nQuestFilter = 37;
    pQuest->pfUnitFilter = sub_0000000140345B20;
    pQuest->pfnCallback = sub_0000000140E18AA0;
    QuestState_140345E90* pState = &pQuest->tState;
    pState->n80 = 0;
    pState->n9C = 1;
    pState->nA4 = 1;
}
