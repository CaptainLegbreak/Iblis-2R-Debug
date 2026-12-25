// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F25CE0;
struct Object_140F25CE0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000140C9BA40(void*, void(*)(), void*);   // 0x0000000140C9BA40
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140F25DA0(void*);   // 0x0000000140F25DA0
void sub_0000000140F294E0();   // 0x0000000140F294E0

// 0x0000000140F25CE0
int sub_0000000140F25CE0(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 22);
    if (pLocal1)
    {
        Object_140F25CE0* pLocal2 = (Object_140F25CE0*)(&pLocal1->n20);
        if (pLocal2->n12)
        {
            pLocal2->n20 = 0;
            pLocal2->p18 = pArg2;
            sub_0000000140C9BA40(pArg1, sub_0000000140F294E0, pLocal2);
            if (pLocal2->n20)
                return 0;
            else
            {
                if (!pLocal2->n13)
                {
                    sub_0000000140F25DA0(pArg1);
                    pLocal2->n13 = 1;
                }
                return 1;
            }
        }
    }
    return 0;
}
