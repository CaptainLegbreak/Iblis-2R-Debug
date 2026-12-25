// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E14180;
struct Object_140E14180_1;
struct UNIT;
struct Object_140E14180_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140E14180
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140E13C10(void*, void*, void*);   // 0x0000000140E13C10
int sub_0000000140E13FD0(D2GameStrc*, void*, void*);   // 0x0000000140E13FD0
void sub_0000000140E140E0(void*);   // 0x0000000140E140E0

// 0x0000000140E14180
void sub_0000000140E14180(D2QuestDataStrc* pArg1, Object_140E14180_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E14180* pLocal2 = (Object_140E14180*)(&pLocal1->n20);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 512)
    {
        if (nLocal4 == 0x4EA9)
        {
            if (pLocal1->bNotIntro)
            {
                QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 265);
                pLocal2->n86 = 1;
                if (!pLocal2->n88)
                    pLocal2->n87 = 1;
                SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13FD0);
            }
            return;
        }
        if (nLocal4 == 0x4EB4)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, pLocal1->n13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13C10, true);
            sub_00000001409A5220(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 38, 4);
            if (sub_00000001409A5180(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 38, 13) || !pLocal1->bNotIntro && sub_00000001409A5180(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 38, 1))
            {
                QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 282);
                sub_0000000140E140E0(pLocal1);
            }
        }
    }
}
