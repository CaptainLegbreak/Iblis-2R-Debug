// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA5340;
struct Object_140EA5340_1;
struct Quest;
struct ROOM;
struct UNIT;
struct Object_140EA5340_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    ROOM* p08;                              // 0x08
    char _unk0x10[0x2];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    int n14;                                // 0x14
};
struct Object_140EA5340
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int n2F0;                               // 0x2F0
};

void sub_00000001409F5480(void*, int);   // 0x00000001409F5480
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
int sub_0000000140EA4F00(void*, void*, void*);   // 0x0000000140EA4F00
int sub_0000000140EA4F90(void*, void*, void*);   // 0x0000000140EA4F90
bool sub_0000000140EA51F0(void*, void*);   // 0x0000000140EA51F0
int sub_0000000140EA5260(D2GameStrc*, UNIT*, void*);   // 0x0000000140EA5260

// 0x0000000140EA5340
void sub_0000000140EA5340(D2QuestDataStrc* pArg1, Object_140EA5340* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (pLocal1->bNotIntro)
    {
        sub_0000000140D9F9E0(pLocal1->pGame, (void*)"killed radament for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 460);
        QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 461);
        sub_0000000140DA0740(pArg2->p00, pLocal1->n2F0, 13);
        pLocal1->ap270[2] = nullptr;
        Object_140EA5340_1* pLocal2 = (Object_140EA5340_1*)(&pLocal1->n20);
        pLocal2->n00 = 1;
        pLocal2->p08 = UnitGetRoom(pArg2->p10);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA4F90);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA4F00);
        pLocal2->n14 = 0;
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA5260);
        if (!pLocal2->n12)
        {
            pLocal2->n12 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140EA51F0, 12);
        }
        if (pLocal2->n14 != 0)
        {
            sub_00000001409F5480(pArg2->p10, 0x20737361);
            for (int nLocal3 = 0; nLocal3 < pLocal2->n14; ++nLocal3)
            {
                int nLocal4;
                sub_0000000140C07240(pLocal1->pGame, pArg2->p10, 2, &nLocal4, nullptr, -1, 0);
            }
        }
    }
}
