// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Game;
struct Object_140F27930;
struct D2QuestDataStrc;
struct UNIT;
struct Unit;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Game* pGame;                        // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct Object_140F27930
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};
struct Game
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

extern char g_00000001499ECCC8[];   // 0x00000001499ECCC8
extern char g_00000001499ECCF8[];   // 0x00000001499ECCF8
extern char g_00000001499ECD28[];   // 0x00000001499ECD28
extern int g_00000001499ECD58[];   // 0x00000001499ECD58
extern int g_00000001499ECD78[];   // 0x00000001499ECD78
extern int g_00000001499ECD98[];   // 0x00000001499ECD98
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F27930
void sub_0000000140F27930(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140F27930* pLocal1 = (Object_140F27930*)(&pArg1->tState);
    if (pLocal1->n04)
        UNITS_ChangeAnimMode(pArg2, 4);
    if (pLocal1->n03)
    {
        int nLocal2 = 50;
        int nLocal3 = 0;
        for (int nLocal4 = 0; nLocal4 < pLocal1->n14; ++nLocal4)
        {
            int nLocal5 = 0;
            switch (pLocal1->n08)
            {
            case 4:
                nLocal5 = sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->pGame), 7);
                UnitSetTickCount(pArg2, g_00000001499ECD58[nLocal5]);
                break;
            case 2:
            case 3:
                nLocal5 = sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->pGame), 7);
                UnitSetTickCount(pArg2, g_00000001499ECD78[nLocal5]);
                break;
            case 1:
                nLocal5 = sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->pGame), 7);
                UnitSetTickCount(pArg2, g_00000001499ECD98[nLocal5]);
                break;
            default:
                return;
            }
            if (sub_0000000140C07240(pArg1->pGame, pArg2, 2, &nLocal2, nullptr, -1, 0))
                ++nLocal3;
        }
        if (nLocal3 != 0)
        {
            --pLocal1->n08;
            if (pLocal1->n08 <= 0)
            {
                pLocal1->n03 = 0;
                if (Byte(pArg1->pGame->n106) != Byte(1))
                {
                    int nLocal6 = 11;
                    int* pLocal7 = (int*)g_00000001499ECCC8;
                    switch (Byte(pArg1->pGame->n104))
                    {
                    case Byte(1):
                        nLocal6 = 11;
                        pLocal7 = (int*)g_00000001499ECCF8;
                        break;
                    case Byte(2):
                        nLocal6 = 11;
                        pLocal7 = (int*)g_00000001499ECD28;
                    }
                    UnitSetTickCount(pArg2, pLocal7[(unsigned long long)(unsigned int)sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->pGame), nLocal6)]);
                    sub_0000000140C07240(pArg1->pGame, pArg2, 2, &nLocal2, nullptr, -1, 0);
                }
                return;
            }
            EVENT_SetEvent(pArg1->pGame, (Unit*)pArg2, 7, pArg1->pGame->n170 + 20, 0, 0, 0);
        }
    }
}
