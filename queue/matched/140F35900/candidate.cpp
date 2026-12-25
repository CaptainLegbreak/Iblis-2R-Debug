// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct D2QuestDataStrc;
struct Object_140F35900;
struct Object_140F35900_1;
struct UNIT;
struct Object_140F35900_1
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
};
struct Object_140F35900
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xA];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void* sub_0000000140E1D750(void*, void*);   // 0x0000000140E1D750
int sub_0000000140F34AD0(void*, void*, void*);   // 0x0000000140F34AD0

// 0x0000000140F35900
void sub_0000000140F35900(D2QuestDataStrc* pArg1, Object_140F35900* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(UNITS_GetPlayerData(pArg2->p18)->ap40[nLocal1], 17, 0))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = sub_0000000140E1D750(pLocal3, &nLocal4);
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            sub_0000000140D9FA30(pLocal7, pLocal6, 0x20626262, pLocal5);
        }
    }
    D2QuestDataStrc* pLocal8 = pArg1;
    Object_140F35900_1* pLocal9 = (Object_140F35900_1*)(&pLocal8->n20);
    void* pLocal10 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20626262);
    if (pLocal10)
    {
        ++pLocal9->n08;
        if (pLocal9->n08 == 1 && pLocal8->bNotIntro && pLocal9->n05)
        {
            pLocal9->n05 = 0;
            pLocal8->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal8, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34AD0, true);
        }
    }
}
