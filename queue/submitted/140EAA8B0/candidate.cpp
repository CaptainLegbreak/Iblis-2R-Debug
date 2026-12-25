// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAA8B0;
struct UNIT;
struct Object_140EAA8B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x10];
    unsigned short n30;                     // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0xC];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x1CB];
    unsigned char n1E8;                     // 0x1E8
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140EAA750(void*, void*, void*);   // 0x0000000140EAA750

// 0x0000000140EAA8B0
void sub_0000000140EAA8B0(D2QuestDataStrc* pArg1, Object_140EAA8B0* pArg2)
{
    unsigned short nLocal1 = pArg2->n30;
    if (nLocal1 == 427 || nLocal1 == 424 || nLocal1 == 419 || nLocal1 == 423 || nLocal1 == 422 || nLocal1 == 426 || nLocal1 == 429 || nLocal1 == 425 || nLocal1 == 421 || nLocal1 == 420 || nLocal1 == 428)
    {
        void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (sub_00000001409A5180(pLocal2, 13, 1))
        {
            D2QuestDataStrc* pLocal3 = pArg1;
            if (sub_00000001409A5180(pLocal2, 13, 13))
            {
                pLocal3->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal3, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAA750, true);
                sub_0000000140DA0740(pLocal3->pGame, 13, 13);
                QUESTS_StateDebug(pLocal3, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 218);
            }
            sub_0000000140DA07C0(&pLocal3->n1E8, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 220));
            sub_00000001409A5220(pLocal2, 13, 0);
            sub_00000001409A52B0(pLocal2, 13, 1);
        }
        sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
    }
}
