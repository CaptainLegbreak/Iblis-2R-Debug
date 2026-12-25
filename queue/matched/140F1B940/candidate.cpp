// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140F1B940)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1B570;
struct Object_140F1B940;
struct UNIT;
struct Object_140F1B940
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2E7];
    Fn_140F1B940 p308;                      // 0x308
};
struct Object_140F1B570
{
    char _unk0x00[0x11A];
    unsigned char n11A;                     // 0x11A
    unsigned char n11B;                     // 0x11B
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140F1B4D0(void*, int, int);   // 0x0000000140F1B4D0
int sub_0000000140F1B570(Object_140F1B570*, int, int);   // 0x0000000140F1B570
int sub_0000000140F1B6B0(void*, int, int);   // 0x0000000140F1B6B0
int sub_0000000140F1B760(void*, void*, void*);   // 0x0000000140F1B760
int sub_0000000140F1B7F0(D2GameStrc*, void*, void*);   // 0x0000000140F1B7F0

// 0x0000000140F1B940
void sub_0000000140F1B940(D2QuestDataStrc* pArg1, Object_140F1B940* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    Object_140F1B570* pLocal4 = (Object_140F1B570*)(&pLocal1->n20);
    if (nLocal3 == 127 && pLocal1->bNotIntro)
    {
        unsigned char nLocal5 = 0;
        if (pLocal4->n11B == 1)
        {
            if (pLocal1->n13 < 1)
            {
                nLocal5 = 1;
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B760, true);
            }
            if (pLocal1->n13 == 3)
            {
                nLocal5 = 1;
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B760, true);
                if (pLocal1->fState < 3)
                    QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 265);
            }
        }
        if (pLocal1->fState < 2)
        {
            nLocal5 = 1;
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 272);
        }
        if (nLocal5)
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B7F0);
    }
    if ((nLocal2 == 154 || nLocal2 == 150 || nLocal2 == 265 || nLocal2 == 155 || nLocal2 == 148 || nLocal2 == 147) && (nLocal3 == 144 || nLocal3 == 140 || nLocal3 == 145 || nLocal3 == 141 || nLocal3 == 143 || nLocal3 == 142))
    {
        void* pLocal6;
        if ((pLocal6 = sub_0000000140BC9360(pArg2->p00, pArg2->p18), sub_00000001409A5180(pLocal6, 5, 13)) && pLocal4->n11A)
        {
            pLocal4->n11A = 0;
            QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 290);
            pLocal1->p308(pLocal1);
        }
        int nLocal7 = UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 297);
        if (sub_0000000140F1B6B0(pLocal4, nLocal7, 1) && sub_0000000140F1B570(pLocal4, nLocal7, 1))
            sub_0000000140F1B4D0(pLocal4, nLocal7, 0);
    }
}
