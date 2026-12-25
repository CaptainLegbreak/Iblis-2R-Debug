// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1E190;
struct Object_140F1E190_1;
struct Quest;
struct UNIT;
struct Object_140F1E190_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140F1E190
{
    char _unk0x00[0x18C];
    int n18C;                               // 0x18C
    char _unk0x190[0x2];
    short n192;                             // 0x192
    unsigned char n194;                     // 0x194
};
struct Quest
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char active;                   // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};

extern int g_00000001499EB418[];   // 0x00000001499EB418
extern int g_00000001499EB438[];   // 0x00000001499EB438
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void* sub_0000000140DA1040(void*);   // 0x0000000140DA1040
int sub_0000000140F1DA50(void*, void*, void*);   // 0x0000000140F1DA50
int sub_0000000140F1DAD0(void*, void*);   // 0x0000000140F1DAD0
void sub_0000000140F1DB70(void*, void*, void*);   // 0x0000000140F1DB70
int sub_0000000140F1DBF0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F1DBF0
int sub_0000000140F1DE70(void*, void*, void*);   // 0x0000000140F1DE70
int sub_0000000140F1DF00(void*, void*, void*);   // 0x0000000140F1DF00
unsigned char sub_0000000140F1E050(D2GameStrc*, D2QuestDataStrc*);   // 0x0000000140F1E050

// 0x0000000140F1E190
void sub_0000000140F1E190(Quest* pArg1, Object_140F1E190_1* pArg2)
{
    Quest* pLocal1 = pArg1;
    Object_140F1E190* pLocal2 = (Object_140F1E190*)(&pLocal1->n20);
    pLocal1->ap270[2] = nullptr;
    if (pLocal1->active)
    {
        if (pArg2->p18 && !sub_00000001409A5180(sub_0000000140BC9360(pLocal1->p08, pArg2->p18), 6, 0) && !sub_00000001409A5180(sub_0000000140BC9360(pLocal1->p08, pArg2->p18), 6, 1))
        {
            void* pLocal3 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
            void* pLocal4 = pArg2->p18;
            D2GameStrc* pLocal5 = pLocal1->p08;
            sub_0000000140F1DB70(pLocal5, pLocal4, pLocal3);
            int nLocal7;
            int nLocal8;
            for (int nLocal6 = 0; nLocal6 < 2; ++nLocal6)
            {
                nLocal8 = sub_0000000140A3ED60(sub_0000000140DA1040(pLocal1->p08), 7);
                UnitSetTickCount(pArg2->p10, g_00000001499EB418[nLocal8]);
                sub_0000000140C07240(pLocal1->p08, pArg2->p10, 2, &nLocal7, nullptr, -1, 0);
            }
            nLocal8 = sub_0000000140A3ED60(sub_0000000140DA1040(pLocal1->p08), 7);
            UnitSetTickCount(pArg2->p10, g_00000001499EB438[nLocal8]);
            sub_0000000140C07240(pLocal1->p08, pArg2->p10, 2, &nLocal7, nullptr, -1, 0);
            UnitSetTickCount(pArg2->p10, 0);
        }
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1DBF0);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1DF00);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1DE70);
    }
    pLocal2->n18C = UnitGetIdEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 625);
    pLocal2->n192 = 1;
    if (pLocal1->active)
    {
        QUESTS_CreateTimer(pLocal1, (void*)sub_0000000140F1E050, 1);
        SUNIT_IterateUnitsOfType(pLocal1->p08, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1DA50);
    }
    pLocal2->n194 = 1;
    QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 635);
    pLocal1->ap270[10] = (void*)sub_0000000140F1DAD0;
    pLocal1->ap270[8] = nullptr;
}
