// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140F3C060)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F3C060;
struct UNIT;
struct sub_0000000140DA52F0_Arg;
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};
struct Object_140F3C060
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
    char _unk0x00[0x14];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x7];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x1C3];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x11F];
    Fn_140F3C060 p308;                      // 0x308
};

extern unsigned char g_0000000145D80283;   // 0x0000000145D80283
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
void sub_0000000140D9FA30(void*, void*, int, sub_0000000140DA52F0_Arg);   // 0x0000000140D9FA30
// iblis: differs the caller makes a copy of the object: it is passed by value
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140F3BB60(void*, void*, void*);   // 0x0000000140F3BB60

// 0x0000000140F3C060
void sub_0000000140F3C060(D2QuestDataStrc* pArg1, Object_140F3C060* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal4, 21, 0) == 1)
        return;
    if (nLocal2 == 255)
    {
        if (nLocal3 == 594)
        {
            if (sub_0000000140D9DFB0(pArg2->p00, 17, 13) == 1)
                QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 397);
            else
                QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 401);
            pLocal1->n24 = 1;
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        return;
    }
    if (nLocal2 == 245 && nLocal3 == 626 && sub_00000001409A5180(pLocal4, 21, 4))
    {
        if (sub_00000001409A5180(pLocal4, 18, 0))
        {
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20796571, sub_0000000140DA52F0_Arg(g_0000000145D80283));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20726871, sub_0000000140DA52F0_Arg(g_0000000145D80283));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20726271, sub_0000000140DA52F0_Arg(g_0000000145D80283));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20316671, sub_0000000140DA52F0_Arg(g_0000000145D80283));
            sub_0000000140D9FA30(pArg2->p00, pArg2->p18, 0x20326671, sub_0000000140DA52F0_Arg(g_0000000145D80283));
        }
        if (sub_00000001409A5180(pLocal4, 21, 13) && pLocal1->fState != 7)
        {
            sub_0000000140DA0740(pArg2->p00, 21, 13);
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3BB60, false);
            QUESTS_StateDebug(pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 427);
        }
        pLocal1->p308(pLocal1);
        sub_00000001409A5220(pLocal4, 21, 0);
        sub_00000001409A52B0(pLocal4, 21, 4);
        sub_0000000140DA07C0(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 433));
        sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
    }
}
