// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F3B5C0;
struct Object_140F3B5C0_1;
struct UNIT;
struct Object_140F3B5C0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140F3B5C0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x9];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409F5480(void*, int);   // 0x00000001409F5480
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F39AF0(void*, void*, void*);   // 0x0000000140F39AF0

// 0x0000000140F3B5C0
void sub_0000000140F3B5C0(D2QuestDataStrc* pArg1, Object_140F3B5C0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    sub_0000000140D9F9E0(pLocal1->pGame, (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 814);
    Object_140F3B5C0* pLocal2 = (Object_140F3B5C0*)(&pLocal1->n20);
    if (!pLocal1->bNotIntro || !pLocal2->n02)
        return;
    if (pLocal2->n0C)
    {
        void* pLocal3;
        int nLocal4;
        if (pArg2->p18 && (nLocal4 = pLocal1->n2F0, (pLocal3 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), sub_00000001409A5180(pLocal3, nLocal4, 0))))
            return;
        sub_00000001409F5480(pArg2->p10, 0x2034336A);
        int nLocal5;
        void* pLocal6 = sub_0000000140C07240(pLocal1->pGame, pArg2->p10, 2, &nLocal5, nullptr, -1, 0);
        if (pLocal6)
        {
            pLocal1->ap270[8] = nullptr;
            pLocal2->n0C = 0;
            pLocal2->n14 = 1;
            ++pLocal2->n10;
            if (pLocal1->fState < 1)
                QUESTS_StateDebug(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 841);
            if (!pLocal1->n13)
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
        }
        else
            pLocal2->n01 = 1;
        pLocal2->n02 = 0;
    }
}
