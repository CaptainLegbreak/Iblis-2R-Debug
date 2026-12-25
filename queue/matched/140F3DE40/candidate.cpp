// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F3DE40;
struct UNIT;
struct Object_140F3DE40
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
    char _unk0x00[0x1C];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x6];
    unsigned char n23;                      // 0x23
    char _unk0x24[0x1C4];
    unsigned char n1E8;                     // 0x1E8
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140F3D760(void*, void*, void*);   // 0x0000000140F3D760

// 0x0000000140F3DE40
void sub_0000000140F3DE40(D2QuestDataStrc* pArg1, Object_140F3DE40* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (!sub_00000001409A5180(pLocal4, 22, 11) && sub_00000001409A5180(pLocal4, 22, 0))
        return;
    if (nLocal2 == 255 && nLocal3 == 628)
    {
        if (sub_0000000140D9DFB0(pArg2->p00, 17, 13) == 1)
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 427);
        else
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 431);
        pLocal1->n23 = 1;
        sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
    }
    if (nLocal3 == 658 || nLocal3 == 657 || nLocal3 == 659 || nLocal3 == 660 || nLocal3 == 661 || nLocal3 == 662 || nLocal3 == 663)
    {
        if (sub_00000001409A5180(pLocal4, 22, 11))
        {
            if (sub_00000001409A5180(pLocal4, 22, 13))
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D760, false);
                QUESTS_StateDebug(pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 445);
            }
            sub_00000001409A52B0(pLocal4, 22, 11);
            sub_0000000140DA07C0(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 448));
        }
        sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
    }
}
