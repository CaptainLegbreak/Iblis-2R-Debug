// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140EA7930)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA7930;
struct UNIT;
struct Object_140EA7930
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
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
    char _unk0x1D[0x1CB];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x107];
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x14];
    Fn_140EA7930 p308;                      // 0x308
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140EA7780(D2GameStrc*, void*, void*);   // 0x0000000140EA7780
int sub_0000000140EA7880(void*, void*, void*);   // 0x0000000140EA7880

// 0x0000000140EA7930
void sub_0000000140EA7930(D2QuestDataStrc* pArg1, Object_140EA7930* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = pArg2->n30;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    switch (nLocal2)
    {
    case 362:
    case 363:
    case 364:
    case 365:
    case 366:
    case 367:
    case 368:
    case 369:
    case 370:
    case 371:
    case 372:
        nLocal3 = 1;
        break;
    case 348:
        nLocal4 = 1;
        break;
    default:
        return;
    }
    if (nLocal4 && pLocal1->bNotIntro)
    {
        if (pArg2->n28 == 177)
        {
            if (pLocal1->n13 == 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7880, false);
            }
            if (pLocal1->fState == 1)
            {
                QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 191);
                SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7780);
            }
        }
        return;
    }
    if (nLocal3)
    {
        void* pLocal5 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (pLocal1->fState != 5 && pLocal1->bNotIntro == 1 && sub_00000001409A5180(pLocal5, pLocal1->n2F0, 13))
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7880, false);
            QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 206);
            pLocal1->p308(pLocal1);
        }
        sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
        if (sub_00000001409A5180(pLocal5, pLocal1->n2F0, 1))
        {
            sub_00000001409A5220(pLocal5, 11, 0);
            sub_00000001409A52B0(pLocal5, 11, 1);
            sub_0000000140DA07C0(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 215));
            if (!pLocal1->bNotIntro)
                sub_0000000140DA0740(pLocal1->pGame, 11, 13);
        }
    }
}
