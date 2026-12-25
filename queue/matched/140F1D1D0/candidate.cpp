// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA0860;
struct Object_140F1D1D0;
struct Object_140F1D1D0_1;
struct UNIT;
struct Object_140F1D1D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x8C];
    unsigned char n195;                     // 0x195
};
struct Object_140F1D1D0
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
    char _unk0x10[0xC];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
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
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140F1CF60(void*, void*, void*);   // 0x0000000140F1CF60
int sub_0000000140F1D0D0(D2GameStrc*, void*, void*);   // 0x0000000140F1D0D0

// 0x0000000140F1D1D0
void sub_0000000140F1D1D0(D2QuestDataStrc* pArg1, Object_140F1D1D0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    int nLocal4 = UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 164);
    Object_140F1D1D0_1* pLocal5 = (Object_140F1D1D0_1*)(&pLocal1->n20);
    if (nLocal2 == 265)
    {
        if (nLocal3 == 166)
        {
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 171);
            pLocal5->n195 = 1;
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1D0D0);
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        else if (nLocal3 == 184)
            sub_0000000140DA0860((Object_140DA0860*)(&pLocal5->n00), nLocal4);
        return;
    }
    if (nLocal2 == 155)
    {
        if (nLocal3 == 183)
        {
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
            void* pLocal6 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
            if (sub_00000001409A5180(pLocal6, 6, 1))
            {
                if (sub_00000001409A5180(pLocal6, 6, 13))
                {
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1CF60, false);
                    QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 193);
                    sub_0000000140DA0740(pLocal1->pGame, 6, 13);
                }
                sub_00000001409A52B0(pLocal6, 6, 1);
                sub_00000001409A5220(pLocal6, 6, 0);
                sub_0000000140DA07C0(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 198));
                sub_0000000140DA0FE0(pLocal1->pGame, pArg2->p18);
            }
        }
        return;
    }
    if (nLocal2 == 148)
    {
        if (nLocal3 == 179)
            sub_0000000140DA0860((Object_140DA0860*)(&pLocal5->n84), nLocal4);
        return;
    }
    if (nLocal2 == 150 && nLocal3 == 181)
        sub_0000000140DA0860((Object_140DA0860*)(&pLocal5->n108), nLocal4);
}
