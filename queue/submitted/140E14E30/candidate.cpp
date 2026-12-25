// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E14E30;
struct Object_140E14E30_1;
struct UNIT;
struct Object_140E14E30_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140E14E30
{
    char _unk0x00[0x87];
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
    unsigned char n89;                      // 0x89
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140E13C10(void*, void*, void*);   // 0x0000000140E13C10

// 0x0000000140E14E30
void sub_0000000140E14E30(D2QuestDataStrc* pArg1, Object_140E14E30_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E14E30* pLocal2 = (Object_140E14E30*)(&pLocal1->n20);
    if (!pLocal1->bNotIntro)
    {
        pLocal1->fState = 5;
        if (!pLocal2->n88)
            pLocal2->n89 = 1;
        return;
    }
    void* pLocal3 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 1))
    {
        if (sub_00000001409A5180(pLocal3, 38, 3))
        {
            if (!pLocal2->n88)
                pLocal2->n87 = 1;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13C10, true);
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 644);
            return;
        }
        if (sub_00000001409A5180(pLocal3, pLocal1->n2F0, 2))
        {
            if (!pLocal2->n88)
                pLocal2->n87 = 1;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13C10, true);
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 654);
        }
    }
}
