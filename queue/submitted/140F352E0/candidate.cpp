// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140F352E0)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA52F0;
struct Object_140F351F0;
struct Object_140F351F0_1;
struct Object_140F352E0;
struct Object_140F352E0_1;
struct UNIT;
struct Object_140F352E0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F352E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x87];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x90];
    Fn_140F352E0 p308;                      // 0x308
};

extern unsigned char g_0000000145D80283;   // 0x0000000145D80283
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void sub_0000000140DA11D0(void*, void*, void*);   // 0x0000000140DA11D0
void* sub_0000000140DA52F0(Object_140DA52F0*, unsigned char);   // 0x0000000140DA52F0
int sub_0000000140F34AD0(void*, void*, void*);   // 0x0000000140F34AD0
int sub_0000000140F34B80(D2GameStrc*, void*, void*);   // 0x0000000140F34B80
int sub_0000000140F34E00(void*, void*, void*);   // 0x0000000140F34E00
int sub_0000000140F34F40(void*, void*, void*);   // 0x0000000140F34F40
int sub_0000000140F34FD0(void*, void*, void*);   // 0x0000000140F34FD0
void sub_0000000140F351F0(Object_140F351F0*, Object_140F351F0_1*);   // 0x0000000140F351F0

// 0x0000000140F352E0
void sub_0000000140F352E0(D2QuestDataStrc* pArg1, Object_140F352E0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F352E0* pLocal2 = (Object_140F352E0*)(&pLocal1->n20);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    void* pLocal5 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal5, 17, 0) == 1)
        return;
    if (nLocal3 == 254)
    {
        if (nLocal4 == 549)
        {
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 373);
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34AD0, true);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34B80);
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal4 == 564)
        {
            sub_0000000140DA11D0(pArg2->p00, pArg2->p18, pArg2->p10);
            if (sub_00000001409A5180(pLocal5, 17, 0))
                return;
            void* pLocal6 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20626262);
            if (pLocal6)
            {
                short nLocal7;
                Object_140DA52F0* pLocal8 = (Object_140DA52F0*)(&nLocal7);
                void* pLocal9 = sub_0000000140DA52F0(pLocal8, g_0000000145D80283);
                UNIT* pLocal10 = pArg2->p18;
                D2GameStrc* pLocal11 = pArg2->p00;
                sub_0000000140D9FA30(pLocal11, pLocal10, 0x20626262, pLocal9);
                pLocal2->n0C = 1;
                pLocal2->n10 = UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 391);
                pLocal1->ap270[2] = (void*)sub_0000000140F351F0;
            }
            if (pLocal2->n00 == 1)
            {
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34E00);
                pLocal2->n00 = 0;
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34F40);
                SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34FD0);
            }
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34AD0, false);
            sub_0000000140DA07C0(&pLocal1->n1E8, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 404));
            if (sub_00000001409A5180(pLocal5, 17, 13) && pLocal1->bNotIntro)
            {
                sub_0000000140DA0740(pArg2->p00, 17, 13);
                if (pLocal1->fState != 5)
                {
                    QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 412);
                    pLocal1->p308(pLocal1);
                }
            }
        }
    }
}
