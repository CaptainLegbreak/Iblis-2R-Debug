// Starting point from Iblis-2R, Release 0x1403C8F70 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
struct Args;
struct D2BitBufferStrc;
struct Event;
struct Quest;
struct State;
struct State_14033B860;
struct D2QuestDataStrc;
struct D2QuestArgStrc;
struct QuestDialogChain;
typedef void (*QuestCallback)(D2QuestDataStrc*, D2QuestArgStrc*);

// The quest's own state, at 0x20 of the quest.
struct QuestState_1403C8F70
{
    char aUnk00[0x80 - 0x0];
    unsigned short n80;                     // 0x80
    char aUnk82[0x88 - 0x82];
    int n88;                                // 0x88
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
    QuestState_1403C8F70 tState;            // 0x20
    char unk0xAC[0x270 - 0xAC];
    QuestCallback apfCallbacks[15];         // 0x270
    QuestDialogChain* dialogChains;        // 0x2E8
    int nQuest;                             // 0x2F0
    int n2F4;                               // 0x2F4
    void* pfFilter;                         // 0x2F8
    void* pfUnitFilter;                     // 0x300
    void* pfnCallback;                      // 0x308
};

bool sub_000000014033B860(State_14033B860* pState);
void sub_000000014033C540(State* state,Args* args);
void sub_00000001403C8070(Quest* quest, Event* event);
void sub_00000001403C8190(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_00000001403C84E0(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_00000001403C8900(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void sub_0000000140F15820(D2QuestDataStrc* q,D2QuestArgStrc* event);   // 0x0000000140F15820
bool sub_00000001403C8E20(D2QuestDataStrc* pQuest, short nClass, void* pUnused, D2BitBufferStrc* pFlags);
void sub_00000001403C8ED0(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
extern QuestDialogChain g_0000000141906C10;

// Quest init (quest 1): clears the event callbacks and sets the ones it uses, then the dialog chains, the filters and
// the quest's own state.
// 0x0000000140F125F0
void sub_0000000140F125F0(D2QuestDataStrc* pQuest)
{
    memset(pQuest->apfCallbacks, 0, sizeof(pQuest->apfCallbacks));
    pQuest->apfCallbacks[10] = (QuestCallback)sub_000000014033C540;
    pQuest->apfCallbacks[3] = sub_0000000140F15820;
    pQuest->apfCallbacks[8] = sub_00000001403C8900;
    pQuest->apfCallbacks[0] = sub_00000001403C84E0;
    pQuest->apfCallbacks[2] = (QuestCallback)sub_00000001403C8070;
    pQuest->apfCallbacks[11] = sub_00000001403C8190;
    pQuest->apfCallbacks[13] = sub_00000001403C8ED0;
    pQuest->bActive = 1;
    pQuest->nInitNo = 1;
    pQuest->nSeqId = 4;
    pQuest->dialogChains = &g_0000000141906C10;
    pQuest->tState = QuestState_1403C8F70();
    pQuest->pfUnitFilter = sub_00000001403C8E20;
    pQuest->nQuest = 1;
    pQuest->n2F4 = 41;
    pQuest->pfFilter = nullptr;
    pQuest->nQuestFilter = 2;
    pQuest->pfnCallback = sub_000000014033B860;
    QuestState_1403C8F70* pState = &pQuest->tState;
    pState->n80 = 0;
}
