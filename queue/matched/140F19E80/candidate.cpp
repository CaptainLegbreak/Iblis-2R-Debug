// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F19E80;
struct Object_140F19E80_1;
struct UNIT;
struct Object_140F19E80_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct Object_140F19E80
{
    char _unk0x00[0x47];
    unsigned char n47;                      // 0x47
    char _unk0x48[0x7];
    unsigned char n4F;                      // 0x4F
    char _unk0x50[0x34];
    int n84;                                // 0x84
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void ACT1Q4_ResetInifussTree(D2QuestDataStrc*);   // 0x0000000140F19D40

// 0x0000000140F19E80
void sub_0000000140F19E80(D2QuestDataStrc* pArg1, Object_140F19E80_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    if (pLocal1->fState == 6)
        return;
    Object_140F19E80* pLocal2 = (Object_140F19E80*)(&pLocal1->n20);
    int nLocal3 = sub_0000000140A41D30(pArg2->p10);
    if (nLocal3 == 0x20646B62)
        --pLocal2->n84;
    else if (nLocal3 == 0x20736B62)
        --pLocal2->n84;
    if (pLocal2->n84 == 0 && pLocal1->fState <= 5)
    {
        if (pLocal2->n4F == 1)
            return;
        if (pLocal2->n47 == 1)
        {
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 880);
            ACT1Q4_ResetInifussTree(pLocal1);
        }
    }
}
