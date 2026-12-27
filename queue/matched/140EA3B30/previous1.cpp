// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA3B30;
struct Object_140EA3B30_1;
struct Object_140EA3B30_2;
struct Object_140EA3B30_2
{
    char _unk0x00[0x101];
    unsigned char n101;                     // 0x101
};
struct Object_140EA3B30_1
{
    char _unk0x00[0xE];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
};
struct Object_140EA3B30
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Object_140EA3B30_2* pGame;              // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA3B30
void sub_0000000140EA3B30(Object_140EA3B30* pArg1, unsigned char nArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p08, 13);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140EA3B30_1* pLocal2 = (Object_140EA3B30_1*)(&pLocal1->n20);
        if (pLocal2->n0E == 1)
            return;
        if (!nArg2)
        {
            if (Byte(pLocal1->pGame->n101) == Byte(3))
            {
                pLocal2->n10 = 1;
                pLocal2->n14 = 8;
            }
            else
            {
                pLocal2->n10 = 1;
                pLocal2->n14 = 9;
            }
            return;
        }
        pLocal2->n10 = 0;
    }
}
